#ifndef MEDIAPLAYER_HPP
#define MEDIAPLAYER_HPP

#include "volume.hpp"

class MediaPlayer {
private:
    Volume m_volume;

public:
    // Constructors
    MediaPlayer();
    MediaPlayer(int level, bool muted);

    // Volume operations
    void setVolume(int level);
    void volumeUp();
    void volumeDown();

    // Mute operations
    void mute();
    void unmute();

    // Getter functions
    int getVolume() const;
    int getEffectiveVolume() const;

    // Display function
    void displayVolume() const;
};

#endif
#ifndef MEDIAPLAYER_HPP
#define MEDIAPLAYER_HPP

#include "Volume.hpp"

class MediaPlayer {
private:
    Volume m_volume;

public:
    MediaPlayer();
    MediaPlayer(int level, bool muted = false);

    void setVolume(int level);
    void volumeUp();
    void volumeDown();

    void mute();
    void unmute();

    int getVolume() const;
    int getEffectiveVolume() const;
    void displayVolume() const;
};

#endif