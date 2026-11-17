<h1 align=center>COM-122 2026F Project: rockstar-project</h1>
<h5 align=center>This is the starting repository for the project of the Introduction to Programming course at AUCA</h5>

<img src="https://lafeverenn.com/rockstar_title.png">

The primary goal of this project is to build a simple note-highway <a href="https://en.wikipedia.org/wiki/Rhythm_game#References">rhythm game</a> in C++ using the <a href="https://www.raylib.com">raylib</a> graphics library. In the game, the player inputs keystrokes to the rhythm of the track, hitting every note at the right time.

The game should adhere to the best structured and procedural programming principles. You should strive to effectively utilize structured programming constructs such as selection constructs and loops. Additionally, endeavor to achieve procedural decomposition of your code into functions. Ensure consistent formatting in your code, adhering to coding style best practices, including proper naming, indentation, use of white spaces, blank lines, and comments.

Be creative, but make sure to implement the following baseline and advanced elements in your project:

## Project Requirements

### Baseline Requirements
- **Menu Screen:** The game should boot to a Menu Screen, wherefrom the user can see the game's title screen and start the game.

<img src="https://lafeverenn.com/rockstar_title.png">

- **Game Screen:** Upon starting the game, the player enters the Game Screen, where a highway of notes is continuously moving down. The user interacts with the note highway by stroking keys, being punished for failing to play keys on time or inputting the wrong key. The goal of the game is to play through the track with as few incorrect inputs as possible.

<img src="https://lafeverenn.com/rockstar_ingame.png">

- **End Screen:** Upon completing the track in the Game Screen, the user should proceed to the End Screen, where they will be given feedback on their playthrough. From the End Screen, the player should be able to go back to the Menu Screen.

<img src="https://lafeverenn.com/rockstar_results.png">

### Advanced Requirements
- **New Track:** You must chart a new track, be it by hand or using the <a href="https://lafeverenn.com/rockstar">level generator</a> made for this project (revisit the Bonus Lecture for a guide on how to use it). If you are using your own music track, ensure you are legally allowed to use it (see the Attachments section).
- **New Assets:** You must introduce the following new assets into the game, either for new mechanics or to improve existing ones:
    - Textures
    - Sounds or Music
    - Fonts
- **New Mechanics:** You must introduce 2+ new gameplay mechanics, such as (but not limited to): 
    - a health system, where missing multiple keys takes you to a "You Lose." screen;
    - playing to the rhythm of an actual song;
    - being able to play multiple levels;
    - timing grades for every stroke (Perfect!/Good/Bad) and an accuracy score on the final screen;
    - Quality-of-Life features (get 1 "Miss" for pressing a key too late, pause screen, etc.)
    - press-and-hold keys (rather than single press); 
    - practice mode with adjustable playback speed;
    - adjusting difficulty based on Combos;
    - two-player support, with a side-by-side two-track view;
    - your own ideas, as long as you can defend them (check with instructors)!
- **New Animated Elements:** You must introduce 1+ new animated elements, such as (but not limited to): 
    - lane glows on hold;
    - live/pulsing-to-the-beat background (such as an EQ or pulses to the beat);
    - animated UI elements (such as blinking text, shake using Camera2d, or similar);
    - vibrating strings;
    - scaling the notes (for instance, making them smaller as they are about to expire);
    - tap highlights;
    - transitions between Screens; 
    - your own ideas, as long as you can defend them (check with instructors)!

## Additional Requirements

- **Code Organization:** Maintain a clean and organized codebase. Structure your project into appropriate directories and files, ensuring a logical separation of classes, game assets, and other resources.
- **readme.md:** Create a `Game.md` file detailing your implementation, including a description of how you approached the refactoring process, any challenges faced, and how you overcame them. Also, document the steps required to set up and run your version of the game.
- **Commit History:** Develop your project with a detailed commit history in a version control system. Regular commits with descriptive messages are essential to demonstrate the progression and milestones of your project work.

## Deliverables

- Develop the game within the `<repository>` directory. This directory should include a `data` subdirectory containing all game assets (images, fonts, sounds, etc.). Additionally, ensure the `<repository>` directory contains a `game.md` file detailing your game and listing the implemented features.
- Organize your code into a set of header files and classes. Each header file should contain related function definitions. Please, add forward declarations for functions **that are outside of classes** in `globals.h` to prevent circular dependencies. If a function from a class is necessary, include its header file.
- Place your main game loop in the `platformer.cpp` file, which should include `globals.h` and all other necessary header files.

Upon completion, your Project directory should have an organized structure similar to the following example:

```
.
└── <repository>
    ├── data
    │   ├── fonts
    │   │   └── ...
    │   ├── images
    │   │   └── ...
    │   ├── music
    │   │   └── ...
    │   └── sounds
    │       └── ...
    ├── rockstar.cpp
    ├── globals.h
    ├── <various header files>.h
    ├── ... (.idea, .gitignore, CMakeLists.txt, other directories)
    └── Readme.md
```

Commit and push your work at regular intervals, such as daily or after significant changes. Finally, submit the URL of the last commit to Moodle before the deadline.

## Academic Honesty

This project must be completed individually and follow the Academic Honesty policy of the syllabus (section 12.7) and all AUCA policies:

- The use of artificial intelligence, including generative AI tools and coding agents, to complete any part of the project is strictly and explicitly prohibited.
- Group work, collaboration with peers, and seeking help from other students are prohibited. You may seek help only from instructors, TAs, and WARC tutors.
- Do not submit code written by others as your own, including modified code (renamed variables, restructured logic). Cite every outside source of code, algorithms, designs, and assets (see Attachments).

The student whose work was copied faces the same consequences as the student who copied it.

If you are suspected of using AI, you will be asked to perform a similar task and answer related questions in a supervised setting. If you fail to do so convincingly, the work is treated as AI-generated. The first instance results in a zero for the project and a report to the Registrar's Office; the second results in an F for the course.

## Project Setup Notes

This project uses the `raylib` graphics library, but unlike software up to this point, it is not installed separately. Rather, it is installed (~53MB) via `CMake` and built through it automatically the first time the project is configured. Below, you can find the instructions for how to do so.

### Step 0:
- **Windows:** Install [Visual Studio](https://visualstudio.microsoft.com/) with the "Desktop development with C++" workload, along with [CMake](https://cmake.org/download/) and [Git](https://git-scm.com/).
- **macOS:** Install Xcode (or, via the terminal: `xcode-select --install`) and [Homebrew](https://brew.sh). After that, run `brew install cmake git`.
- **Debian-based Linux distribution**: Run `sudo apt install build-essential gdb cmake git libx11-dev libxrandr-dev libxinerama-dev libxcursor-dev libxi-dev libgl1-mesa-dev`

### Step 1: Build and run in VS Code
1. Open the repository in VS Code and install the recommended extensions ("CMake Tools" and "C/C++") when prompted.
2. When asked to select a kit, select `[Unspecified]` to let CMake pick the appropriate compiler (MSVC on Windows, Clang on macOS, GCC on Linux).
3. Wait for CMake to finish configuring the project (and downloading `raylib`). After it has configured for the first time, open the command pallete (`Ctrl+Shift+P`) and run `Developer: Reload Window`.
4. Press Shift + F5 to build and run the project. Alternatively:
```
cmake -S . -B build
cmake --build build
./build/rockstar
# On Windows: build\Debug\rockstar.exe
```

\* Notes: 
Avoid using Ctrl + F5 or using the built-in `▷ button`, as these try to compile without using CMake. 
If you have made changes to CMake, restart from Step 1.3. 
The working directory is defined through `.vscode/settings.json`; if you are running from terminal, run from `./`.

## Deadline
Refer to the specific course or assignment page on Moodle for detailed information about deadlines.

<h1 align="center"> Attachments </h1>

## Labels, Music, and Copyright

Almost all commercial music is owned by a label or a publisher. If your repository is public, pushing a song to data/music means redistributing it, which is not allowed without the label's permission. The same restrictions apply to short clips, remixes, and covers.

What tracks to use instead:
- **Your work:** Music which you composed and recorded yourself, or with friends who agree to it.
- **Public domain:** Recordings marked as "public domain" (CC0), such as old compositions (but not modern recordings) or ones explicitly released publicly.
- **Creative Commons:** Most [Creative Commons](https://creativecommons.org/legalmusicforvideos/) licenses allow to use the track as long as the conditions (BY/SA/NC/ND) are met.
- **Royalty-free:** Music whose license explicitly allows redistribution (read the license).

Keep in mind that every outside asset you use must be credited with its title, author, source link, and license in `game.md`. If you cannot find the license yourself, do not use it.

## Implementation Tips
- Read the [raylib cheatsheet](https://www.raylib.com/cheatsheet/cheatsheet.html) to discover what is possible.
- Research [rhythm games](https://www.lexaloffle.com/bbs/?tid=44785) to get inspiration.
- Spend time searching for ways to break your program: that will help you eliminate edge cases and bugs.
- Log values and verify their correctness if stumbling across a bug.
- Use compilation and linking errors to your advantage: read them.
- Use the debug tool to resolve crashes.
- Resize the camera to see what is being drawn outside of the view.

## Links

### raylib

* [Wiki](https://github.com/raysan5/raylib/wiki)
* [Cheatsheet](https://www.raylib.com/cheatsheet/cheatsheet.html)
* [Examples](https://www.raylib.com/examples.html)

### Tools

* [libresprite](https://libresprite.github.io/)
* audacity
* photoshop/illustrator (AUCA 2nd Floor Computer Labs)

### Music
* [Free Music Archive](https://freemusicarchive.org/)
* [ccMixter](https://ccmixter.org/)
* [Incompetech](https://incompetech.com/music/)

## Books

* Introduction to Programming with C++, 3rd Edition by Daniel Liang

## Credits

* [Luna Maltseva](https://github.com/lunamaltseva)
