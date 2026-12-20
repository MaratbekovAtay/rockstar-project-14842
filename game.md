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