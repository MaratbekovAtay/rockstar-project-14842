#ifndef GLOBALS_H
#define GLOBALS_H

#include <chrono>
#include <string>

#include "raylib.h"

// Mechanics
inline std::chrono::steady_clock::time_point startTime;
inline constexpr long long reactionEpsilon = 120; // ms; 240ms in total, but 120ms on either end
inline constexpr long long forgivenessEpsilon = 48; // ms
inline constexpr long long trackSpacing = 3000; // ms; buffer on either end of the track
inline size_t score = 0, combo = 0, maxCombo = 0, misses = 0;

inline constexpr int maxHealth = 15; // maximum health so it is const
inline int health = maxHealth; // health variable which will change in game so it is not const

inline std::chrono::steady_clock::time_point startPauseTime; // new variable to fixate time of pause moment

inline constexpr float fireDuration = 200.0f; // new const for maximum duration of fire
inline constexpr float fireHeightMin = 2.0f; // new const to multiply and get height of fire
inline constexpr float fireHeightMax = 4.0f; // new const to multiply and get height of fire
inline Color fireColors[4] = { // fire's colors similar to notes' colors
    { 0, 0, 255, 255 }, { 0, 255, 0, 255 }, { 255, 255, 0, 255 }, { 255, 0, 255, 255 }
};
inline std::chrono::steady_clock::time_point fireTimes[4]; // time when was note pressed
inline float fireHeights[4]; // array to put in fire's height for future

inline short trackNumber = 0; // mini variable for preserve chosen track's number

struct Pick {
    KeyboardKey type;
    long long timestamp;
};

inline const size_t track1Size = 60; // tracks from lafeverenn.com/rockstar
inline Pick track1[track1Size] = {
    {static_cast<KeyboardKey>(49),0}, {static_cast<KeyboardKey>(50),1494}, {static_cast<KeyboardKey>(51),2922}, {static_cast<KeyboardKey>(52),4338}, {static_cast<KeyboardKey>(49),5679}, {static_cast<KeyboardKey>(50),6422}, {static_cast<KeyboardKey>(51),7085}, {static_cast<KeyboardKey>(52),7847}, {static_cast<KeyboardKey>(49),9080}, {static_cast<KeyboardKey>(50),9751}, {static_cast<KeyboardKey>(51),10407}, {static_cast<KeyboardKey>(52),11081}, {static_cast<KeyboardKey>(49),11877}, {static_cast<KeyboardKey>(50),12272}, {static_cast<KeyboardKey>(51),12594}, {static_cast<KeyboardKey>(52),12940}, {static_cast<KeyboardKey>(49),13622}, {static_cast<KeyboardKey>(49),14028}, {static_cast<KeyboardKey>(50),14537}, {static_cast<KeyboardKey>(50),14910}, {static_cast<KeyboardKey>(51),15340}, {static_cast<KeyboardKey>(51),15740}, {static_cast<KeyboardKey>(52),16226}, {static_cast<KeyboardKey>(52),16615}, {static_cast<KeyboardKey>(49),17262}, {static_cast<KeyboardKey>(49),17639}, {static_cast<KeyboardKey>(49),18068}, {static_cast<KeyboardKey>(50),18663}, {static_cast<KeyboardKey>(50),19032}, {static_cast<KeyboardKey>(50),19535}, {static_cast<KeyboardKey>(51),20116}, {static_cast<KeyboardKey>(51),20517}, {static_cast<KeyboardKey>(51),21003}, {static_cast<KeyboardKey>(52),21590}, {static_cast<KeyboardKey>(52),21954}, {static_cast<KeyboardKey>(52),22428}, {static_cast<KeyboardKey>(49),23637}, {static_cast<KeyboardKey>(50),23748}, {static_cast<KeyboardKey>(51),24013}, {static_cast<KeyboardKey>(52),24341}, {static_cast<KeyboardKey>(49),25763}, {static_cast<KeyboardKey>(50),25876}, {static_cast<KeyboardKey>(51),26136}, {static_cast<KeyboardKey>(52),26418}, {static_cast<KeyboardKey>(49),27811}, {static_cast<KeyboardKey>(50),28487}, {static_cast<KeyboardKey>(51),28799}, {static_cast<KeyboardKey>(52),29458}, {static_cast<KeyboardKey>(49),30337}, {static_cast<KeyboardKey>(50),30978}, {static_cast<KeyboardKey>(51),31289}, {static_cast<KeyboardKey>(52),31980}, {static_cast<KeyboardKey>(49),32929}, {static_cast<KeyboardKey>(50),33191}, {static_cast<KeyboardKey>(51),34002}, {static_cast<KeyboardKey>(52),34390}, {static_cast<KeyboardKey>(49),35682}, {static_cast<KeyboardKey>(50),36272}, {static_cast<KeyboardKey>(51),36879}, {static_cast<KeyboardKey>(52),37508}
};

inline const size_t track2Size = 100;
inline Pick track2[track2Size] = {
    {static_cast<KeyboardKey>(49),0}, {static_cast<KeyboardKey>(50),189}, {static_cast<KeyboardKey>(51),341}, {static_cast<KeyboardKey>(52),607}, {static_cast<KeyboardKey>(49),1802}, {static_cast<KeyboardKey>(50),1942}, {static_cast<KeyboardKey>(51),1993}, {static_cast<KeyboardKey>(52),2170}, {static_cast<KeyboardKey>(49),2953}, {static_cast<KeyboardKey>(51),3022}, {static_cast<KeyboardKey>(50),3067}, {static_cast<KeyboardKey>(52),3210}, {static_cast<KeyboardKey>(49),3912}, {static_cast<KeyboardKey>(50),4008}, {static_cast<KeyboardKey>(51),4029}, {static_cast<KeyboardKey>(52),4185}, {static_cast<KeyboardKey>(49),5733}, {static_cast<KeyboardKey>(49),5932}, {static_cast<KeyboardKey>(49),6120}, {static_cast<KeyboardKey>(50),6766}, {static_cast<KeyboardKey>(50),6977}, {static_cast<KeyboardKey>(50),7150}, {static_cast<KeyboardKey>(51),7818}, {static_cast<KeyboardKey>(51),8025}, {static_cast<KeyboardKey>(51),8205}, {static_cast<KeyboardKey>(52),8801}, {static_cast<KeyboardKey>(52),9006}, {static_cast<KeyboardKey>(52),9182}, {static_cast<KeyboardKey>(49),9710}, {static_cast<KeyboardKey>(51),9820}, {static_cast<KeyboardKey>(50),9840}, {static_cast<KeyboardKey>(52),9974}, {static_cast<KeyboardKey>(52),10613}, {static_cast<KeyboardKey>(51),10772}, {static_cast<KeyboardKey>(50),10793}, {static_cast<KeyboardKey>(49),10909}, {static_cast<KeyboardKey>(52),11449}, {static_cast<KeyboardKey>(51),11611}, {static_cast<KeyboardKey>(50),11671}, {static_cast<KeyboardKey>(49),11738}, {static_cast<KeyboardKey>(52),12217}, {static_cast<KeyboardKey>(51),12338}, {static_cast<KeyboardKey>(50),12459}, {static_cast<KeyboardKey>(49),12528}, {static_cast<KeyboardKey>(52),13182}, {static_cast<KeyboardKey>(51),13320}, {static_cast<KeyboardKey>(50),13391}, {static_cast<KeyboardKey>(49),13431}, {static_cast<KeyboardKey>(49),13997}, {static_cast<KeyboardKey>(51),14072}, {static_cast<KeyboardKey>(50),14111}, {static_cast<KeyboardKey>(52),14247}, {static_cast<KeyboardKey>(49),14822}, {static_cast<KeyboardKey>(50),14931}, {static_cast<KeyboardKey>(51),14935}, {static_cast<KeyboardKey>(52),15061}, {static_cast<KeyboardKey>(49),16029}, {static_cast<KeyboardKey>(49),16218}, {static_cast<KeyboardKey>(49),16394}, {static_cast<KeyboardKey>(50),17176}, {static_cast<KeyboardKey>(50),17368}, {static_cast<KeyboardKey>(50),17553}, {static_cast<KeyboardKey>(51),18259}, {static_cast<KeyboardKey>(51),18472}, {static_cast<KeyboardKey>(51),18650}, {static_cast<KeyboardKey>(52),19312}, {static_cast<KeyboardKey>(52),19524}, {static_cast<KeyboardKey>(52),19718}, {static_cast<KeyboardKey>(49),21052}, {static_cast<KeyboardKey>(50),21073}, {static_cast<KeyboardKey>(52),22074}, {static_cast<KeyboardKey>(51),22085}, {static_cast<KeyboardKey>(49),23253}, {static_cast<KeyboardKey>(50),23286}, {static_cast<KeyboardKey>(52),24263}, {static_cast<KeyboardKey>(51),24286}, {static_cast<KeyboardKey>(50),25175}, {static_cast<KeyboardKey>(51),25189}, {static_cast<KeyboardKey>(50),25946}, {static_cast<KeyboardKey>(51),25963}, {static_cast<KeyboardKey>(50),26656}, {static_cast<KeyboardKey>(51),26665}, {static_cast<KeyboardKey>(49),27353}, {static_cast<KeyboardKey>(52),27376}, {static_cast<KeyboardKey>(51),28029}, {static_cast<KeyboardKey>(50),28044}, {static_cast<KeyboardKey>(49),28665}, {static_cast<KeyboardKey>(52),28686}, {static_cast<KeyboardKey>(52),29692}, {static_cast<KeyboardKey>(49),29703}, {static_cast<KeyboardKey>(51),29713}, {static_cast<KeyboardKey>(50),29722}, {static_cast<KeyboardKey>(51),30526}, {static_cast<KeyboardKey>(50),30537}, {static_cast<KeyboardKey>(49),30547}, {static_cast<KeyboardKey>(52),30564}, {static_cast<KeyboardKey>(49),31964}, {static_cast<KeyboardKey>(51),31984}, {static_cast<KeyboardKey>(52),32000}, {static_cast<KeyboardKey>(50),32004}
};

inline const size_t track3Size = 125;
inline Pick track3[track3Size] = {
    {static_cast<KeyboardKey>(49),0}, {static_cast<KeyboardKey>(50),148}, {static_cast<KeyboardKey>(51),229}, {static_cast<KeyboardKey>(52),310}, {static_cast<KeyboardKey>(49),1630}, {static_cast<KeyboardKey>(50),1722}, {static_cast<KeyboardKey>(51),1805}, {static_cast<KeyboardKey>(52),1890}, {static_cast<KeyboardKey>(49),2876}, {static_cast<KeyboardKey>(50),2989}, {static_cast<KeyboardKey>(51),3060}, {static_cast<KeyboardKey>(52),3139}, {static_cast<KeyboardKey>(49),3806}, {static_cast<KeyboardKey>(50),3897}, {static_cast<KeyboardKey>(51),3976}, {static_cast<KeyboardKey>(52),4043}, {static_cast<KeyboardKey>(49),4639}, {static_cast<KeyboardKey>(50),4726}, {static_cast<KeyboardKey>(51),4789}, {static_cast<KeyboardKey>(52),4855}, {static_cast<KeyboardKey>(52),7025}, {static_cast<KeyboardKey>(51),7116}, {static_cast<KeyboardKey>(49),7245}, {static_cast<KeyboardKey>(50),7248}, {static_cast<KeyboardKey>(52),8652}, {static_cast<KeyboardKey>(51),8785}, {static_cast<KeyboardKey>(50),9000}, {static_cast<KeyboardKey>(49),9184}, {static_cast<KeyboardKey>(49),10185}, {static_cast<KeyboardKey>(50),10687}, {static_cast<KeyboardKey>(51),10883}, {static_cast<KeyboardKey>(52),11184}, {static_cast<KeyboardKey>(49),11696}, {static_cast<KeyboardKey>(52),11766}, {static_cast<KeyboardKey>(50),12357}, {static_cast<KeyboardKey>(51),12753}, {static_cast<KeyboardKey>(52),13129}, {static_cast<KeyboardKey>(49),13671}, {static_cast<KeyboardKey>(50),14076}, {static_cast<KeyboardKey>(49),14438}, {static_cast<KeyboardKey>(52),14884}, {static_cast<KeyboardKey>(51),15173}, {static_cast<KeyboardKey>(50),15462}, {static_cast<KeyboardKey>(52),16113}, {static_cast<KeyboardKey>(49),16123}, {static_cast<KeyboardKey>(50),16472}, {static_cast<KeyboardKey>(51),16823}, {static_cast<KeyboardKey>(51),17405}, {static_cast<KeyboardKey>(50),17412}, {static_cast<KeyboardKey>(52),17427}, {static_cast<KeyboardKey>(49),17448}, {static_cast<KeyboardKey>(49),17963}, {static_cast<KeyboardKey>(52),17976}, {static_cast<KeyboardKey>(50),17984}, {static_cast<KeyboardKey>(51),17994}, {static_cast<KeyboardKey>(49),18888}, {static_cast<KeyboardKey>(50),18998}, {static_cast<KeyboardKey>(51),19031}, {static_cast<KeyboardKey>(52),19185}, {static_cast<KeyboardKey>(49),20030}, {static_cast<KeyboardKey>(49),20220}, {static_cast<KeyboardKey>(49),20388}, {static_cast<KeyboardKey>(49),20551}, {static_cast<KeyboardKey>(49),20714}, {static_cast<KeyboardKey>(52),21298}, {static_cast<KeyboardKey>(52),21503}, {static_cast<KeyboardKey>(50),21751}, {static_cast<KeyboardKey>(51),21985}, {static_cast<KeyboardKey>(52),22208}, {static_cast<KeyboardKey>(49),22653}, {static_cast<KeyboardKey>(50),22954}, {static_cast<KeyboardKey>(49),23258}, {static_cast<KeyboardKey>(52),23666}, {static_cast<KeyboardKey>(50),23925}, {static_cast<KeyboardKey>(52),24234}, {static_cast<KeyboardKey>(49),24477}, {static_cast<KeyboardKey>(50),24733}, {static_cast<KeyboardKey>(51),24870}, {static_cast<KeyboardKey>(52),25156}, {static_cast<KeyboardKey>(49),25405}, {static_cast<KeyboardKey>(50),25757}, {static_cast<KeyboardKey>(50),26013}, {static_cast<KeyboardKey>(50),26226}, {static_cast<KeyboardKey>(52),26461}, {static_cast<KeyboardKey>(49),26626}, {static_cast<KeyboardKey>(51),26879}, {static_cast<KeyboardKey>(50),27092}, {static_cast<KeyboardKey>(52),27342}, {static_cast<KeyboardKey>(49),27405}, {static_cast<KeyboardKey>(49),27977}, {static_cast<KeyboardKey>(52),27993}, {static_cast<KeyboardKey>(50),28014}, {static_cast<KeyboardKey>(51),28026}, {static_cast<KeyboardKey>(50),28325}, {static_cast<KeyboardKey>(51),28449}, {static_cast<KeyboardKey>(52),28816}, {static_cast<KeyboardKey>(49),28860}, {static_cast<KeyboardKey>(52),29307}, {static_cast<KeyboardKey>(49),29427}, {static_cast<KeyboardKey>(50),29992}, {static_cast<KeyboardKey>(51),30014}, {static_cast<KeyboardKey>(50),30267}, {static_cast<KeyboardKey>(51),30292}, {static_cast<KeyboardKey>(50),30652}, {static_cast<KeyboardKey>(51),30682}, {static_cast<KeyboardKey>(50),30947}, {static_cast<KeyboardKey>(51),30968}, {static_cast<KeyboardKey>(49),31268}, {static_cast<KeyboardKey>(52),31289}, {static_cast<KeyboardKey>(49),31545}, {static_cast<KeyboardKey>(52),31554}, {static_cast<KeyboardKey>(49),31789}, {static_cast<KeyboardKey>(52),31813}, {static_cast<KeyboardKey>(49),32021}, {static_cast<KeyboardKey>(52),32043}, {static_cast<KeyboardKey>(50),32561}, {static_cast<KeyboardKey>(51),32853}, {static_cast<KeyboardKey>(52),33297}, {static_cast<KeyboardKey>(49),33305}, {static_cast<KeyboardKey>(50),33654}, {static_cast<KeyboardKey>(51),33885}, {static_cast<KeyboardKey>(50),34187}, {static_cast<KeyboardKey>(52),34473}, {static_cast<KeyboardKey>(49),34754}, {static_cast<KeyboardKey>(52),34967}
};

inline Pick* track;
inline size_t trackSize;

// UI
inline constexpr float SCREEN_SCALE_DIVISOR = 700.0f;
inline float unscaledKeySize = 80.0f;
inline float bridgeOffset = 0.9f;
inline float stringWidth = 3.0f;
inline float barsDistance = 517.0f / 2.0f; // ms
inline float barsWidth = 2.0f;

inline Vector2 screenSize;
inline float screenScale;
inline float keySize;

// Text
inline Font defaultFont;

struct Text {
    std::string str;
    Color color = WHITE;

    Font* font = &defaultFont;
    float size = 32.0f;
    float spacing = 2.0f;

    Vector2 position = { 0.5f, 0.5f };
};

Text menuText = {
    "Press Enter to Start",
    WHITE,
    &defaultFont,
    40.0f,
    4.0f,
    { 0.5f, 0.85f }
};

Text endSubtitle = {
    "Press Enter to Restart",
    WHITE,
    &defaultFont,
    40.0f,
    4.0f,
    { 0.5f, 0.85f }
};

// Textures
inline Texture2D key1Texture, key2Texture, key3Texture, key4Texture;
inline Texture2D logotypeTexture;

// Sounds
inline Sound key1Sound, key2Sound, key3Sound, key4Sound, keyMissSound;

// Program State
inline enum ProgramState {
    menuState,
    playingState,
    endState,
    loseState, // new program state
    pausedState, // new program state
    trackChoosingState // new program state
} programState = menuState;

// track.h
inline void loadTrack();
inline void unloadTrack();
inline bool isValidStroke(KeyboardKey key, long long ms);
inline void registerKeyPress(unsigned int key);
inline void checkForLateKeys();

// graphics.h
inline void drawText(const Text& text);
inline void InitGraphics();
inline void drawMenu();
inline void drawScore();
inline void drawFretboard();
inline void drawKeys();
inline void drawEndScreen();
inline void drawLoseState(); // dont forgetting to include new func
inline void drawPauseState(); // dont forgetting to include new func
inline void drawPauseFretboard(); // dont forgetting to include new func
inline void drawLaneGlow(); // dont forgetting to include new func

// assets.h
void loadImages();
void unloadImages();
void drawTexture(const Texture2D& texture, Vector2 pos, float size);
void drawTexture(const Texture2D& texture, Vector2 pos, Vector2 size);
void loadSounds();
void unloadSounds();
void play(const Sound& sound);
void stop(const Sound& sound);
void loadFonts();
void unloadFonts();

// Utility
inline long long dtmsSince(const std::chrono::time_point<std::chrono::steady_clock> t)
{
    return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now() - t).count();
}

#endif // GLOBALS_H
