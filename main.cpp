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
            programState = trackChoosingState;
        }
        break;
    case trackChoosingState: // buttons to choose tracks
    if (IsKeyPressed(KEY_ONE)) {
        startGame(1);
    } else if (IsKeyPressed(KEY_TWO)) {
        startGame(2);
    } else if (IsKeyPressed(KEY_THREE)) {
        startGame(3);
    }
    break;
    case playingState:
        if (IsKeyPressed(KEY_Q)) { // button for pause
            startPauseTime = std::chrono::steady_clock::now();
            programState = pausedState;
            break;
        }
        for (int key = KEY_ONE; key <= KEY_FOUR; key++) {
            if (IsKeyPressed(key))
                registerKeyPress(key);
        }

        checkForLateKeys();

        if (health <= 0) { // if health bar decreases to 0 program switches to loseState
            programState = loseState;
        }

        if (dtmsSince(startTime) > track[trackSize - 1].timestamp + trackSpacing) {
            // TODO => when last note will be played + 3 extra seconds programm must switch to results menu
            programState = endState;
        }

        break;
    case endState:
        if (IsKeyPressed(KEY_ENTER)) {
            programState = menuState;
        }
        break;
    case loseState: // processing new state
        if (IsKeyPressed(KEY_ENTER)) { // if user presses ENTER program goes to menu
            programState = menuState;
        }
        break;
    case pausedState: // processing new state
        if (IsKeyPressed(KEY_Q)) { // if user presses again presses Q pause ceases
            startTime += std::chrono::steady_clock::now() - startPauseTime;
            programState = playingState;
        }
        if (IsKeyPressed(KEY_ENTER)) {
            programState = menuState;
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
        drawLaneGlow();
        drawKeys();
        drawScore();
        break;
    case endState:
        drawEndScreen();
        break;
    case loseState: // drawing new state
        drawLoseState(); // from graphics.h
        break;
    case pausedState: // drawing pause
        drawPauseFretboard(); // new func based on drawFretboard()
        drawPauseState();
        break;
    case trackChoosingState: // drawing new state
        drawTrackChoosingState();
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
    switch(trackNumber) { // loads chosen track
        case 1: loadEasyTrack();
            break;
        case 2: loadMediumTrack();
            break;
        case 3: loadHardTrack();
            break;
    };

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
