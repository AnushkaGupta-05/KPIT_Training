#include "Volume.hpp"

// Default constructor
Volume::Volume() {
    level = 40;
    muted = false;
}

// Parameterized constructor
Volume::Volume(int level, bool muted) {
    if (level < 0)
        this->level = 0;
    else if (level > 100)
        this->level = 100;
    else
        this->level = level;

    this->muted = muted;
}

// Assignment operator
Volume& Volume::operator=(int level) {
    if (level < 0)
        this->level = 0;
    else if (level > 100)
        this->level = 100;
    else
        this->level = level;

    return *this;
}

// Prefix increment
Volume& Volume::operator++() {
    level += 5;

    if (level > 100)
        level = 100;

    return *this;
}

// Prefix decrement
Volume& Volume::operator--() {
    level -= 5;

    if (level < 0)
        level = 0;

    return *this;
}

// Integer conversion operator
Volume::operator int() const {
    return level;
}

// Mute
void Volume::mute() {
    muted = true;
}

// Unmute
void Volume::unmute() {
    muted = false;
}

// Check mute status
bool Volume::isMuted() const {
    return muted;
}

// Effective volume level
int Volume::effectiveLevel() const {
    if (muted)
        return 0;

    return level;
}

// Output operator
ostream& operator<<(ostream& os, const Volume& v) {
    os << "Volume: " << v.level << "%"
       << " | Muted: " << (v.muted ? "yes" : "no")
       << " | Output: " << v.effectiveLevel() << "%";

    return os;
}