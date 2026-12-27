#ifndef GRAPHICS_H
#define GRAPHICS_H

#include "globals.h"

inline void drawText(const Text& text)
{
    const Vector2 dimensions = MeasureTextEx(*text.font, text.str.c_str(), text.size * screenScale, text.spacing);

    const Vector2 pos = {
        (text.position.x * screenSize.x) - 0.5f * dimensions.x,
        (text.position.y * screenSize.y) - 0.5f * dimensions.y
    };

    DrawTextEx(*text.font, text.str.c_str(), pos, dimensions.y, text.spacing, text.color);
}

inline void InitGraphics()
{
    screenSize.x = static_cast<float>(GetScreenWidth());
    screenSize.y = static_cast<float>(GetScreenHeight());
    screenScale = std::min(screenSize.x, screenSize.y) / SCREEN_SCALE_DIVISOR;
    keySize = unscaledKeySize * screenScale;
}

inline void drawMenu()
{
    float size = std::min(screenSize.x, screenSize.y);
    Vector2 pos = {
        (screenSize.x - size) * 0.5f,
        (screenSize.y - size) * 0.5f
    };
    drawTexture(logotypeTexture, pos, size);
    drawText(menuText);
}

inline void drawScore()
{
    Text scoreText = {
        "Score: " + std::to_string(score),
        WHITE,
        &defaultFont,
        32.0f,
        3.0f,
        { 0.2f, 0.9f }
    };
    drawText(scoreText);
    Text comboText = {
        "Combo: " + std::to_string(combo),
        WHITE,
        &defaultFont,
        32.0f,
        3.0f,
        { 0.8f, 0.9f }
    };
    drawText(comboText);
    Text healthText = { // health bar while game
        "Health: " + std::to_string(health),
        RED,
        &defaultFont,
        32.0f,
        3.0f,
        { 0.8f, 0.1f }
    };
    drawText(healthText);
    Text pauseText1 = { // pause button help while game
        "Press Q",
        WHITE,
        &defaultFont,
        32.0f,
        3.0f,
        { 0.2f, 0.1f }
    };
    drawText(pauseText1);
    Text pauseText2 = { // pause button help while game
        "for pause",
        WHITE,
        &defaultFont,
        32.0f,
        3.0f,
        { 0.2f, 0.2f }
    };
    drawText(pauseText2);
}

inline void drawFretboard()
{
    const float xOffset = screenSize.x / 2.0f - 2.0f * keySize;
    const float yLimit = screenSize.y * bridgeOffset;

    // TODO

    for (int i = 0; i < 4; ++i) {
        const float stringX = xOffset + i * keySize + keySize * 0.5f;
        DrawLineEx({ stringX, 0 }, { stringX, yLimit }, stringWidth, WHITE);
    }

    DrawLineEx({ xOffset, yLimit }, { xOffset + 4.0f * keySize, yLimit }, stringWidth, WHITE);
}

inline void drawPauseFretboard() // same as drawFretBoard but less white to make sense of pause
{
    const float xOffset = screenSize.x / 2.0f - 2.0f * keySize;
    const float yLimit = screenSize.y * bridgeOffset;

    for (int i = 0; i < 4; ++i) {
        const float stringX = xOffset + i * keySize + keySize * 0.5f;
        DrawLineEx({ stringX, 0 }, { stringX, yLimit }, stringWidth, { 255, 255, 255, 100 });
    }

    DrawLineEx({ xOffset, yLimit }, { xOffset + 4.0f * keySize, yLimit }, stringWidth, { 255, 255, 255, 100 });
}

inline void drawKeys()
{
    const float xOffset = screenSize.x / 2.0f - 2.0f * keySize;
    const float yLimit = screenSize.y * bridgeOffset;
    const float movementSpeed = keySize / static_cast<float>(reactionEpsilon * 2);
    const long long currentTime = dtmsSince(startTime);

    for (int i = trackSize - 1; i >= 0; i--) {
        const KeyboardKey type = track[i].type;

        // TODO => drawing notes
        if (type == KEY_NULL) { // removing already played or missed notes
            continue;
        }

        const float timeLeft = static_cast<float>(track[i].timestamp - currentTime); // note's height: ccenter of note on the line at the moment of timestamp
        const float y = yLimit - timeLeft * movementSpeed - keySize * 0.5f;

        if (y > screenSize.y || y < -keySize) { // removing too far notes (too high or too down)
            continue;
        }

        const float x = xOffset + static_cast<float>(type - KEY_ONE) * keySize; // track's number: 0, 1, 2 or 3

        switch (type) { // drawing process itself
        case KEY_ONE:
            drawTexture(key1Texture, { x, y }, keySize);
            break;
        case KEY_TWO:
            drawTexture(key2Texture, { x, y }, keySize);
            break;
        case KEY_THREE:
            drawTexture(key3Texture, { x, y }, keySize);
            break;
        case KEY_FOUR:
            drawTexture(key4Texture, { x, y }, keySize);
            break;
        default:
            break;
        }
    }
}

inline void drawEndScreen()
{
    Text resultsText = {
        "Results",
        RED,
        &defaultFont,
        80.0f,
        3.0f,
        { 0.5f, 0.2f }
    };
    drawText(resultsText);
    Text scoreText = {
        "Score: " + std::to_string(score),
        WHITE,
        &defaultFont,
        40.0f,
        3.0f,
        { 0.5f, 0.4f }
    };
    drawText(scoreText);

    // TODO => drawing texts for combo and misses
    Text comboText = {
        "Max combo: " + std::to_string(maxCombo),
        WHITE,
        &defaultFont,
        40.0f,
        3.0f,
        { 0.5f, 0.5f }
    };
    drawText(comboText);

    Text missesText = {
        "Misses: " + std::to_string(misses),
        WHITE,
        &defaultFont,
        40.0f,
        3.0f,
        { 0.5f, 0.6f }
    };
    drawText(missesText);

    drawText(endSubtitle);
}

inline void drawLoseState() // function to draw new state for main.cpp --> in draw()
{
    Text lostText = {
        "You Lost",
        RED,
        &defaultFont,
        80.0f,
        3.0f,
        { 0.5f, 0.4f }
    };
    drawText(lostText);

    drawText(endSubtitle);
}

inline void drawPauseState() // func to draw pause for main.cpp --> in draw()
{
    Text pauseText = {
        "Pause",
        BLUE,
        &defaultFont,
        80.0f,
        3.0f,
        { 0.5f, 0.3f }
    };
    drawText(pauseText);

    Text pauseText2 = {
        "Press  Q  to continue",
        WHITE,
        &defaultFont,
        40.0f,
        4.0f,
        { 0.5f, 0.5f }
    };
    drawText(pauseText2);
    Text pauseText3 = {
        "Press  Enter  to go to menu",
        WHITE,
        &defaultFont,
        40.0f,
        4.0f,
        { 0.5f, 0.7f }
    };
    drawText(pauseText3);
    Text scoreText = {
        "Score: " + std::to_string(score),
        {255, 255, 255, 100}, // less white to make more sense of pause
        &defaultFont,
        32.0f,
        3.0f,
        { 0.2f, 0.9f }
    };
    drawText(scoreText);
    Text comboText = {
        "Combo: " + std::to_string(combo),
        {255, 255, 255, 100}, // less white to make more sense of pause
        &defaultFont,
        32.0f,
        3.0f,
        { 0.8f, 0.9f }
    };
    drawText(comboText);
    Text healthText = {
        "Health: " + std::to_string(health),
        {230, 41, 55, 100}, // less red to make more sense of pause
        &defaultFont,
        32.0f,
        3.0f,
        { 0.8f, 0.1f }
    };
    drawText(healthText);
}

inline void drawTrackChoosingState() { // function to draw page of choosing tracks
    Text easyModeText = {
        "Press 1 for EASY track",
        GREEN,
        &defaultFont,
        32.0f,
        3.0f,
        { 0.5f, 0.25f }
    };
    drawText(easyModeText);
    Text mediumModeText = {
        "Press 2 for MEDIUM track",
        YELLOW,
        &defaultFont,
        32.0f,
        3.0f,
        { 0.5f, 0.5f }
    };
    drawText(mediumModeText);
    Text hardModeText = {
        "Press 3 for HARD track",
        RED,
        &defaultFont,
        32.0f,
        3.0f,
        { 0.5f, 0.75f }
    };
    drawText(hardModeText);
}

inline void drawLaneGlow() // drawing fire
{
    const float xOffset = screenSize.x / 2.0f - 2.0f * keySize;
    const float yLimit = screenSize.y * bridgeOffset;

    for (int i = 0; i < 4; i++) {
        const long long elapsed = dtmsSince(fireTimes[i]);

        if (elapsed > fireDuration) { // if fire is over or never was skip
            continue;
        }

        const float t = static_cast<float>(elapsed) / static_cast<float>(fireDuration);

        const float height = fireHeights[i] * keySize * t; // grows upwards
        const float alpha = 1.0f - t * 0.5f; // fades out

        const float x = xOffset + static_cast<float>(i) * keySize;
        const float y = yLimit - height;

        // Top is transparent, bottom is bright so looks like a flame
        DrawRectangleGradientV(
            static_cast<int>(x), static_cast<int>(y),
            static_cast<int>(keySize), static_cast<int>(height),
            Fade(fireColors[i], 0.0f), Fade(fireColors[i], alpha));
    }
}

#endif // GRAPHICS_H
