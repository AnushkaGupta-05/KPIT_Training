#include <iostream>
#include "mediaplayer.hpp"
using namespace std;

int main() {

    // TC01: Default construction
    cout << "TC01: Default Construction" << endl;

    MediaPlayer p1;
    p1.displayVolume();

    // TC02: Parameterized construction
    cout << "\nTC02: Parameterized Construction" << endl;

    MediaPlayer p2(65, true);
    p2.displayVolume();

    // TC03: Mute
    cout << "\nTC03: Mute" << endl;

    p2.mute();
    p2.mute();
    p2.displayVolume();

    // TC04: Adjust while muted
    cout << "\nTC04: Adjust While Muted" << endl;

    p2.setVolume(70);
    p2.volumeUp();
    p2.displayVolume();

    p2.unmute();
    p2.displayVolume();

    // TC05: Raise volume
    cout << "\nTC05: Raise Volume" << endl;

    MediaPlayer p3(40, false);
    p3.volumeUp();
    p3.displayVolume();

    // TC06: Lower volume
    cout << "\nTC06: Lower Volume" << endl;

    p3.volumeDown();
    p3.volumeDown();
    p3.displayVolume();

    // TC07: Conversion and display
    cout << "\nTC07: Conversion and Display" << endl;

    Volume v(65, true);

    cout << "Integer Conversion: "
         << static_cast<int>(v) << endl;

    cout << v << endl;

    // TC08: Upper boundary
    cout << "\nTC08: Upper Boundary" << endl;

    Volume v1(130);
    cout << v1 << endl;

    v1 = 98;
    ++v1;
    cout << v1 << endl;

    // TC09: Lower boundary
    cout << "\nTC09: Lower Boundary" << endl;

    Volume v2(50, false);

    v2 = -10;
    cout << v2 << endl;

    v2 = 3;
    --v2;
    cout << v2 << endl;

    // Independent MediaPlayer objects
    cout << "\nIndependent MediaPlayers" << endl;

    MediaPlayer player1(30, false);
    MediaPlayer player2(80, false);

    player1.volumeUp();
    player2.mute();

    cout << "Player 1: ";
    player1.displayVolume();

    cout << "Player 2: ";
    player2.displayVolume();

    return 0;
}