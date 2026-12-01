#include "MediaPlayer.hpp"
#include <iostream>
using namespace std;

// Default constructor
MediaPlayer::MediaPlayer() : m_volume() {
}

// Parameterized constructor
MediaPlayer::MediaPlayer(int level, bool muted)
    : m_volume(level, muted) {
}

// Set volume
void MediaPlayer::setVolume(int level) {
    m_volume = level;
}

// Increase volume
void MediaPlayer::volumeUp() {
    ++m_volume;
}

// Decrease volume
void MediaPlayer::volumeDown() {
    --m_volume;
}

// Mute
void MediaPlayer::mute() {
    m_volume.mute();
}

// Unmute
void MediaPlayer::unmute() {
    m_volume.unmute();
}

// Get selected volume
int MediaPlayer::getVolume() const {
    return static_cast<int>(m_volume);
}

// Get effective volume
int MediaPlayer::getEffectiveVolume() const {
    return m_volume.effectiveLevel();
}

// Display volume
void MediaPlayer::displayVolume() const {
    cout << m_volume << endl;
}