# C Programming Survival Simulator

A thrilling interactive educational game built in C that teaches fundamental programming concepts through an engaging story-driven experience. Save System X00 from collapse by mastering key C concepts!

## 🎮 Overview

This is an interactive learning simulator where you play as an operator trying to restore a critically damaged computer system. Progress through 5 levels, each focused on essential C programming concepts, and prove your coding skills to save the network.

## 📚 Concepts Covered

- **Level 1**: Arrays and Memory Indexing
- **Level 2**: Functions (Subroutines) and Local Scope
- **Level 3**: Pointers and Memory Addresses
- **Level 4**: Strings and Null Terminators
- **Level 5**: Structs and Data Structures

## ✨ Features

- 🎨 **Color-coded Console Output** - Visual feedback with ANSI color codes (green, red, reset)
- ⌨️ **Interactive Learning** - Tutorial mode for beginners or skip for experienced programmers
- 📊 **Dynamic Stability System** - Your decisions affect system stability and game outcome
- 🎯 **Progressive Difficulty** - 5 levels of increasing complexity
- 🏆 **Victory System** - Complete all levels to restore the system and win!
- ⏱️ **Slow Print Effects** - Cinematic text output for immersive storytelling

## 🛠️ Building & Running

### Prerequisites
- GCC compiler (or any C compiler)
- Windows OS (uses `windows.h` for Sleep function and system calls)

### Compilation
```bash
gcc -o C_project C_project.c
```

Or use the provided Makefile:
```bash
make
```

### Running the Program
```bash
./C_project
```

On Windows CMD:
```bash
C_project.exe
```

## 🎮 How to Play

1. **Start the Program** - The system will boot and ask if you know C
   - Select YES to skip the tutorial
   - Select NO to learn basic concepts first

2. **Progress Through Levels** - Each level includes:
   - A concept tutorial (if you choose)
   - Multiple missions testing your knowledge
   - Stability scoring based on correct answers

3. **Maintain Stability** - Keep system stability above 80% to pass each level
   - Correct answers increase stability
   - Wrong answers trigger glitches and reduce stability
   - 3 critical errors result in system failure

4. **Reach Victory** - Complete all 5 levels to restore System X00 and win!

## 📝 Project Structure

```
C-programming-Survival-simulator-/
├── C_project.c          # Main source code
├── README.md            # Project documentation (this file)
├── LICENSE              # MIT License
├── Makefile             # Build configuration
├── .gitignore           # Git ignore rules
└── docs/                # Additional documentation (optional)
    └── CONCEPTS.md      # Detailed C concept explanations
```

## 💻 Code Structure

### Key Functions
- `slowPrint()` - Prints text with delay for cinematic effect
- `getInt()` - Safe integer input with validation
- `getWord()` - Safe string input
- `askQuestion()` - Presents quiz questions
- `level1()-level5()` - Each level's gameplay logic
- `victoryScreen()` - End game screen
- `bootSequence()` - Tutorial sequence for beginners

### Global Variables
- `errors` - Tracks critical system errors (glitches)

## 🔧 Customization

You can easily modify:
- **Question Difficulty** - Change correct answers in level functions
- **Stability Thresholds** - Modify the 80% pass requirement
- **Text Speed** - Change delay values in `slowPrint()` calls
- **Tutorial Content** - Add more educational content in `bootSequence()`

## ⚙️ Technical Details

### Compiler Flags
```bash
# Compile with all warnings
gcc -Wall -Wextra -o C_project C_project.c

# Debug mode
gcc -g -o C_project C_project.c
```

### Platform Notes
- **Windows Required**: This program uses `windows.h` for the `Sleep()` function
- **ANSI Colors**: Uses ANSI escape codes for colored output
- **Console Clearing**: Uses `system("cls")` for Windows console clearing

## 🐛 Known Limitations

- Windows-only due to `windows.h` dependency
- Requires console/terminal support for ANSI colors
- Single-player only
- No save/load functionality

## 📖 Learning Resources

This project teaches:
- Basic C syntax and data types
- Memory management concepts
- Pointer usage and dereferencing
- String handling in C
- Struct creation and usage
- Function design and scope

## 🤝 Contributing

Feel free to fork, modify, and enhance this project! Possible improvements:
- Cross-platform support (Linux/Mac)
- Additional levels or concepts
- Save game functionality
- Multiplayer network mode
- Statistics tracking

## 📄 License

This project is licensed under the MIT License - see [LICENSE](LICENSE) file for details.

## 👨‍💻 Author

Created as an educational C programming simulator.

## 🎓 Educational Purpose

This project is designed to help beginners understand fundamental C programming concepts in an engaging, game-like environment. Perfect for:
- Computer Science students
- Self-taught programmers
- C language learners
- Programming educators

---

**Last Updated**: April 2026  
**Status**: Complete and Ready for Production
