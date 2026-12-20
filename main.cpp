#include "raylib.h"

#include "assets.h"
#include "globals.h"
#include "graphics.h"
#include "track.h"

void update()
{
    switch (programState) {
    case menuState:
        // TODO => menu while Enter will be pressed
        if (IsKeyPressed(KEY_ENTER)) {
            programState = playingState;
            startTime = std::chrono::steady_clock::now() + std::chrono::milliseconds(trackSpacing);
        }
        break;
    case playingState:
        for (int key = KEY_ONE; key <= KEY_FOUR; key++) {
            if (IsKeyPressed(key))
                registerKeyPress(key);
        }

        checkForLateKeys();

        if (dtmsSince(startTime) > track[trackSize - 1].timestamp + trackSpacing) {
            // TODO => when last note will be played + 3 extra seconds programm must switch to results menu
            programState = endState;
        }

        break;
    case endState:
        if (IsKeyPressed(KEY_ENTER)) {
            programState = menuState;
            // TODO => need to use new made function from track.h
            resetGame();
        }
        break;
    }
}

void draw()
{
    switch (programState) {
    case menuState:
        drawMenu();
        break;
    case playingState:
        drawFretboard();
        drawKeys();
        drawScore();
        break;
    case endState:
        drawEndScreen();
        break;
    }
}

int main()
{
    SetConfigFlags(FLAG_VSYNC_HINT);
    InitWindow(1280, 720, "Rockstar");
    SetTargetFPS(60);
    HideCursor();

    InitAudioDevice();
    InitGraphics();
    loadImages();
    loadSounds();
    loadFonts();
    loadTrack();

    while (!WindowShouldClose()) {
        update();

        BeginDrawing();

        ClearBackground(BLACK);
        draw();

        EndDrawing();
    }

    unloadTrack();
    unloadFonts();
    unloadSounds();
    unloadImages();
    CloseAudioDevice();
    CloseWindow();

    return 0;
}
