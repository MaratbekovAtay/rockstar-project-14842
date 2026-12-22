#ifndef TRACK_H
#define TRACK_H

#include "globals.h"

inline void loadTrack()
{
    trackSize = track1Size;
    track = new Pick[trackSize];
    for (int i = 0; i < trackSize; i++) {
        track[i] = track1[i];
    }
}

inline void unloadTrack()
{
    delete[] track;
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

    unloadTrack(); // deleting old array
    loadTrack(); // copy assets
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
            break;
        case KEY_TWO:
            play(key2Sound);
            break;
        case KEY_THREE:
            play(key3Sound);
            break;
        case KEY_FOUR:
            play(key4Sound);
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
