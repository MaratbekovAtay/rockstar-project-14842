#ifndef TRACK_H
#define TRACK_H

#include "globals.h"

inline void loadEasyTrack() // which track will be used
{
    trackSize = track1Size;
    track = new Pick[trackSize];
    for (int i = 0; i < trackSize; i++) {
        track[i] = track1[i];
    }
}

inline void loadMediumTrack() // which track will be used
{
    trackSize = track2Size;
    track = new Pick[trackSize];
    for (int i = 0; i < trackSize; i++) {
        track[i] = track2[i];
    }
}

inline void loadHardTrack() // which track will be used
{
    trackSize = track3Size;
    track = new Pick[trackSize];
    for (int i = 0; i < trackSize; i++) {
        track[i] = track3[i];
    }
}


inline void unloadTrack()
{
    delete[] track;
    track = nullptr; // made track nullptr so freeing twice is now safe (saw this method from raylib)
    trackSize = 0;
}

inline void registerMiss() // function for misses to avoid extra code
{
    misses++;
    health--; // when user misses health decreases
    combo = 0;
    play(keyMissSound);
}

inline void resetGame()
{ // function to prepare for resetting game, made it beside main.cpp as function as readme requires
    score = 0;
    combo = 0;
    maxCombo = 0;
    misses = 0;
    health = maxHealth; // resetting health bar also
}

inline void startGame(int number) // new function which replaces resetGame() func and uses it also fixes logic errors for choosing track page
{
    trackNumber = number;
    resetGame();
    unloadTrack();

    switch (number) {
    case 1: loadEasyTrack(); break;
    case 2: loadMediumTrack(); break;
    case 3: loadHardTrack(); break;
    }

    startTime = std::chrono::steady_clock::now() + std::chrono::milliseconds(trackSpacing);
    programState = playingState;
}

inline bool isValidStroke(unsigned int key, long long ms)
{
    for (int i = 0; i < trackSize; i++) {
        if (track[i].type == key) {
            if (abs(ms - track[i].timestamp) < reactionEpsilon + forgivenessEpsilon) {
                track[i].type = KEY_NULL;
                return true;
            }
        }
    }
    return false;
}

inline void registerKeyPress(unsigned int key)
{
    if (isValidStroke(key, dtmsSince(startTime))) {
        switch (key) {
        // TODO => if user pressed button in time there will be played individual sound
        case KEY_ONE:
            play(key1Sound);
            fireTimes[0] = std::chrono::steady_clock::now(); // fixate when was note pressed for future drawing
            fireHeights[0] = GetRandomValue(30, 60) / 10.0f; // random value of fire's height, / 10.0f to get in float type
            break;
        case KEY_TWO:
            play(key2Sound);
            fireTimes[1] = std::chrono::steady_clock::now();
            fireHeights[1] = GetRandomValue(30, 60) / 10.0f;
            break;
        case KEY_THREE:
            play(key3Sound);
            fireTimes[2] = std::chrono::steady_clock::now();
            fireHeights[2] = GetRandomValue(30, 60) / 10.0f;
            break;
        case KEY_FOUR:
            play(key4Sound);
            fireTimes[3] = std::chrono::steady_clock::now();
            fireHeights[3] = GetRandomValue(30, 60) / 10.0f;
            break;
        }

        // TODO => making score and combo of the game, also if combo will be more than record, code will preserve it
        score++;
        combo++;

        if (combo > maxCombo) {
            maxCombo = combo;
        }

    } else {
        // TODO => if user doesn't pressed button in time, register miss
        registerMiss();
    }
}

inline void checkForLateKeys()
{
    const long long ms = dtmsSince(startTime);
    for (int i = 0; i < trackSize; i++) {
        if (track[i].type != KEY_NULL && ms > track[i].timestamp) {
            if (ms - track[i].timestamp > reactionEpsilon + forgivenessEpsilon) {
                track[i].type = KEY_NULL;

                // TODO => if note missed record it
                registerMiss();
            }
        }
    }
}

#endif // TRACK_H
