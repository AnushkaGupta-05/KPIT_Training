#ifndef VOLUME_HPP
#define VOLUME_HPP

#include <iostream>
using namespace std;

class Volume {
private:
    int level;
    bool muted;

public:
    // Constructors
    Volume();
    explicit Volume(int level, bool muted = false);

    // Assignment operator
    Volume& operator=(int level);

    // Prefix increment and decrement
    Volume& operator++();
    Volume& operator--();

    // Integer conversion operator
    explicit operator int() const;

    // Mute operations
    void mute();
    void unmute();

    // Query functions
    bool isMuted() const;
    int effectiveLevel() const;

    // Output operator
    friend ostream& operator<<(ostream& os, const Volume& v);
};

#endif