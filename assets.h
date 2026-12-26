#ifndef ASSETS_H
#define ASSETS_H

#include "globals.h"

inline void loadFonts()
{
    defaultFont = LoadFontEx("data/fonts/PressStart2P-Regular.ttf", 256, nullptr, 0);
}

inline void unloadFonts()
{
    UnloadFont(defaultFont);
}

inline void loadImages()
{
    key1Texture = LoadTexture("data/textures/newKey1.png");
    key2Texture = LoadTexture("data/textures/newKey2.png");
    key3Texture = LoadTexture("data/textures/newKey3.png");
    key4Texture = LoadTexture("data/textures/newKey4.png");
    logotypeTexture = LoadTexture("data/textures/logotype.png");
}

inline void unloadImages()
{
    UnloadTexture(key1Texture);
    UnloadTexture(key2Texture);
    UnloadTexture(key3Texture);
    UnloadTexture(key4Texture);
    UnloadTexture(logotypeTexture);
}

inline void drawTexture(const Texture2D& texture, const Vector2 pos, const float size)
{
    drawTexture(texture, pos, { size, size });
}

inline void drawTexture(const Texture2D& texture, const Vector2 pos, const Vector2 size)
{
    const Rectangle source = { 0.0f, 0.0f, static_cast<float>(texture.width), static_cast<float>(texture.height) };
    const Rectangle destination = { pos.x, pos.y, size.x, size.y };
    DrawTexturePro(texture, source, destination, { 0.0f, 0.0f }, 0.0f, WHITE);
}

inline void loadSounds() // which files for sound will be used
{
    key1Sound = LoadSound("data/sounds/piano-bb_A#_major.wav");
    key2Sound = LoadSound("data/sounds/piano-c_C#_major.wav");
    key3Sound = LoadSound("data/sounds/piano-d_D_major.wav");
    key4Sound = LoadSound("data/sounds/piano-e_E_major.wav");
    keyMissSound = LoadSound("data/sounds/kick-drum-drum-machine-3.wav");
}

inline void unloadSounds()
{
    UnloadSound(key1Sound);
    UnloadSound(key2Sound);
    UnloadSound(key3Sound);
    UnloadSound(key4Sound);
    UnloadSound(keyMissSound);
}

inline void play(const Sound& sound)
{
    PlaySound(sound);
}

inline void stop(const Sound& sound)
{
    StopSound(sound);
}

#endif // ASSETS_H
