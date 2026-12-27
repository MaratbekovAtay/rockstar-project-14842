## Preparation and Learnings

Before starting the practical part of the project, I spent time understanding the starter code and the assignment requirements. With friday extra class i looked through the starter code, with group WARC session i find out parts which i need to learn (given variables, functions, structure and other important things), after lectures i asked these important parts prof. Toksaitov and for extra explanations i asked all those also to Luna. Noted all earned infos for example: "score", "combo", "misses" variables and "registrerKeyPress", "CheckForLateKeys" functions and what specifically have to do in //TODO parts of code. In the end i also learned code withmyself and made beginning plan. So i was ready for practical part.

## First changes
--add menu (main.cpp)
    start game on Enter in menu.
--add scoring (track.h)
    add score, combo, and miss sounds on key press.
--add logic for missed notes (track.h)
    add sound for missed notes and combo cancell for it.

## Second changes
--add falling notes (graphics.h)
    firstly converted time to pixels, make logic to remove unnecessery notes then drawing process code itself.
--add end screen (main.cpp)
    just one line which switches programm's state to end state, rest is already written.
--fixed restart from end screen (main.cpp), (track.h)
    add new function resetGame in track.h to avoid incomprehensibility in main file and then use it in main.cpp.
--add max combo and misses in end screen (graphics.h)
    copied from score and refined for max combo and misses.



## In this moment basic requirements were ready, so I started extra requirements.



## Health system
In the beginning user will have 15 health, simply put, 15 chances to miss.

--add variables (global.h)
    first of all add variable to start making new system.
--fixed resetGame() (track.h)
    included in function logic health variables too.
--add new function registerMiss()
    to avoid extra code, made new function which will register and return specific code when user misses.
--add new state (globals.h)
    add loseState in enum ProgramState.
--add draw function (graphics.h)
    add new function drawLoseState() to draw new state and included it in globals.h in //graphics.h
--include loseState (main.cpp)
    included new state into update() and draw() functions to processing and drawing new state.
--add health bar while game (graphics.h)
    finally added red health bar text while game.

## Grading system
Grades such as Perfect, Good and Bad based on how good user pressed the button in time.

--add new variables (globals.h)
    const for perfect hit in ms and same for good hit.

# Changed my mind and instead of making grading system decided to make pause system and track choosing system
Deleted all grading system changings.

## Pause system
When user presses button Q program immediately stops the game until user again will press Q.

--add new program state (globals.h)
    add pausedState in enum ProgramState.
--add new variable (globals.h)
    add new time fixate variable to remember time of when pause was pressed.
--add option to switch to pause (main.cpp)
    chose putton Q which will switch to pause in update(), exactly in that same place startPauseTime fixates the time of pause.
--add option to switch from pause to play (main.cpp)
    if user again presses Q pause ceases and startTime which manages all notes doesnt breaks because program adds time in pause to startTime.
--add text (graphics.h)
    text to help which button will pause the game while playing.
--add new function (graphics.h)
    drawPauseState() func which will draw text while pause state.
--included new func in //graphics (globals.h)
    new-made func in list of funcs.
--added to drawPauseState() (graphics.h)
    added to func score, combo and health texts for more comfortable and also made them darker to make more sense of pause.
--add new function (graphics.h)
    made new func drawPauseFretboard() which almost fully same as drawFretboard() but he draws lines darker to make more sense of pause.
--included new function in //graphics (globals.h)
    new-made func in list of funcs.
--add new case in draw() (main.cpp)
    added case pausedState, when program in pause he will draw pause and fixed fretboard.
--add option to go to menu from pause (main.cpp)
    added new if() constract which checks and if user presses Enter he switches to menu state.
--add text (graphics.h)
    added helping text for user how to go to menu.
--a little fixings in design (graphics.h)
    changes in text.

## Assets -> Font
From google.fonts find out that one font which similar to game's mood. Installed it and put it in data/font.

--fixed font (assets.h)
    changed road to font file from data/font/ARCADE_N.TTF to data/font/PressStart2P-Regular.ttf so program will use new font. But I faced some challenges because when I checked new font all texts disappeared so I drawed new text in menu to find out if raylib's DrawText still worked so I checked what writed terminal and debugger and saw that "Failed to open file" so i checked assets.h and saw that I writed .tff instead of .ttf.

## Assets -> Texture
From google.icons find out 4 similar icons of number 1, 2, 3, 4 and installed them then put it in data/textures.

--fixed textures (assets.h)
    changed road to textures of notes from data/textures/key... to data/textures/newKey... so program will use new textures. In this time only one problem was: icons' sizes. Mine were too big so i find out that original icons were 16x16 so i fixed my icons to 16x16 size.

## Animation -> Fires when notes pressed in time
If user doesnt misses the note, in that line will be drawn a fire.

--add variables, arrays (globals.h)
    variables for fire's duration, maximum height, minimum height and time.
--add fires' variables in tracking logic (track.h)
    when note was pressed sound will be played + fixate time in time array + give him random height in height array.
--add new function (graphics.h)
    made new func to draw fires where start position taken from drawKey(), color slowly fades out, draws rectangle.
--included new function in list of functions (globals.h)
    dont forgetting to include new func in ///graphics.
--add and used drawing function (main.cpp)
    drawed fires by using new function and put it after fretboard to make fires on top of it and before notes to dont block them.
--fixed fire drawing (graphics.h, track.h)
    in track.h increased random value of height from (2 to 4) to (3 to 6) to make fires better and in graphics.h reduced fires's fading speed.

## Assets -> Sound
From freesound.org find out 4 notes of piano because I liked them to replace old 4 notes' sounds and 5th sound of drum for miss sound

--add new files (data)
    add new sound files of notes and miss sound in data/sound.
--use new sounds (assets.h)
    changed sounds' files to new ones.

## Assets -> Track
From lafeverenn.com/rockstar I made new track to use.

--add new variable, new struct (globals.h)
    that code which gave lafeverenn.com/rockstar copied and paste nearby to old track and changed names to more comfort.
--changed track (track.h)
    changed old track structs to new ones.

## Track choosing system
After user presses Enter program will not start game but transfers user to new track choosing page where he can choose 3 tracks: easy mode, medium mode and hard mode.

--add variable (globals.h)
    made new variable trackNumber to preserve user's chosen track number.
--add new tracks (globals.h)
    from lafeverenn.com/rockstar made 3 tracks and copied thier code then paste in globals.h.
--add new program state (globals.h)
    in enum programState made new program state for choosing track.
--add new function (graphics.h)
    made new func drawTrackChoosingState() to draw page for user.
--add new functions (track.h)
    made new functions: loadEasyTrack(), loadMediumTrack() and loadHardTrack() which are similar to old function loadTrack() but changed which track will be used and loaded.
--changed function (track.h)
    changed func resetGame() now he only returns original values of variables (score, combo, health.....). Also deleted old func loadTrack() because now there are new funcs which will load tracks.
--add new function (track.h)
    made new func startGame() which uses resetGame() and unloadTrack() funcs and basically includes in itself all logics for starting game, also it solves logic problem when it is needs to choose which track will be used.
--add logic for buttons (main.cpp)
    in update() made new case for new program state and made logic for buttons: 1 will startGame easy track and 2 for medium, 3 for hard.
--add drawing (main.cpp)
    in draw() included new program state to draw the page with drawTrackChoosingState().
--changed load function (main.cpp)
    in main() where uses funcs removed loadTrack() and writed a little switch case which will use needed load track func.



## In this moment project entirely was ready.



## Project history
Before starting the project, I studied the starter code and assignment requirements. During the Friday extra class and group WARC session, I learned about important variables and functions. I also asked Prof. Toksaitov and Luna for explanations. After that, I made a plan and started working on the game.

First, I added the menu, scoring system, combo, falling notes, and end screen. Then I started working on extra features, such as health, pause, fire animation, and track selection.

At the beginning, I faced a problem with Git. I cloned the instructor's repository instead of my fork, so I could not push my commits. I fixed this by deleting the clone, forking the repository, and cloning my own fork.

Another problem was restarting the game. After the first run, the track was empty, and the score stayed the same. I solved this by copying the original notes and resetting the game variables in resetGame().

When I added the health system, I used size_t for health. However, it could not store negative values, so the game over condition did not work correctly. I changed its type to int.

The pause system also caused problems. The timer continued running during the pause, so all notes were missed after resuming. I fixed this by saving the pause time and adding the pause duration to startTime.

I also had problems with the fire animation. At first, the fire was invisible because keySize was zero when its size was calculated. I moved the calculation into the drawing function. The fire also flickered because its height changed every frame. I fixed this by choosing a random height only when the player hit a note.

When I changed the font, all text disappeared. After checking the terminal, I found the error Failed to open file. I had written .TFF instead of .TTF in the file path.

While adding track selection, I got a linker error because resetGame() still called the old loadTrack() function. I removed the old calls and updated the functions. Another problem was that all three tracks loaded one after another because I forgot to add break in the switch statement. I fixed this and moved track loading into startGame().

In the end, I completed the project with all the planned features. Most of the problems helped me understand C++, raylib, Git, and debugging better.