# Contributing to C Programming Survival Simulator

Thank you for your interest in contributing! This document provides guidelines and instructions for contributing to this project.

## Getting Started

1. **Fork the Repository** - Click the fork button on GitHub
2. **Clone Your Fork** - `git clone https://github.com/YOUR-USERNAME/C-programming-Survival-simulator-.git`
3. **Create a Branch** - `git checkout -b feature/your-feature-name`

## Development Setup

### Prerequisites
- GCC compiler installed
- Windows OS (current version)
- Git

### Building Locally
```bash
# Build the project
make

# Run with debugging
make debug

# Run the program
make run

# Clean build artifacts
make clean
```

## Code Style Guidelines

### Naming Conventions
- **Functions**: `camelCase` (e.g., `slowPrint`, `getInt`)
- **Variables**: `camelCase` (e.g., `userChoice`, `systemStability`)
- **Constants**: `UPPER_SNAKE_CASE` (e.g., `MAX_ERRORS`)
- **Types**: `PascalCase` for structs (e.g., `struct CoreModule`)

### Formatting
- Use 4 spaces for indentation (not tabs)
- Max line length: 100 characters
- Keep functions focused and under 50 lines when possible
- Add comments for complex logic

### Example
```c
// Good: Clear, well-commented function
void displayLevel(int levelNumber) {
    system("cls");
    green();
    slowPrint("\n[LEVEL %d]\n", levelNumber, 20);
    reset();
}
```

## Making Changes

### Code Quality
- Test your changes thoroughly
- Ensure the program compiles without warnings: `gcc -Wall -Wextra`
- Verify all game levels work correctly
- Test both YES and NO paths in tutorials

### Commit Messages
Follow conventional commit format:
```
feat: Add new level or feature
fix: Correct specific bug
docs: Update documentation
style: Code formatting changes
refactor: Restructure code without functionality changes
test: Add or update tests
```

Examples:
- `feat: Add Level 6 for data structures`
- `fix: Correct pointer dereferencing in Level 3`
- `docs: Update README with new features`

### Pull Request Process

1. **Update** - Pull latest changes from main: `git pull origin main`
2. **Test** - Verify all levels work correctly
3. **Push** - Push your changes: `git push origin feature/your-feature-name`
4. **Create PR** - Open a Pull Request on GitHub with:
   - Clear title and description
   - Reference related issues
   - List changes made
5. **Review** - Address review comments
6. **Merge** - Your PR will be merged after approval

## Contribution Ideas

### Easy
- Improve documentation
- Fix typos or grammar
- Add code comments
- Update examples

### Medium
- Add new quiz questions
- Improve color scheme
- Optimize performance
- Add input validation

### Hard
- Add new levels with new concepts
- Implement save/load system
- Cross-platform support (Linux/Mac)
- Add multiplayer functionality

## Reporting Issues

Before reporting, check if the issue already exists.

### Bug Report Template
```
**Describe the bug**
Brief description of the issue

**To reproduce**
Steps to reproduce:
1. ...
2. ...
3. ...

**Expected behavior**
What should happen

**Actual behavior**
What actually happens

**System info**
- OS: Windows 10/11
- Compiler: GCC version X.X
- Build command: ...
```

### Feature Request Template
```
**Description**
Clear description of the requested feature

**Use case**
Why this feature is needed

**Suggested implementation**
How it could be implemented

**Alternative approaches**
Other possible solutions
```

## Project Structure

```
C-programming-Survival-simulator-/
├── C_project.c          # Main game code
├── README.md            # Project overview
├── LICENSE              # MIT License
├── Makefile             # Build configuration
├── .gitignore           # Git ignore rules
├── CONTRIBUTING.md      # This file
└── docs/
    └── CONCEPTS.md      # C concept explanations
```

## Review Criteria

Your contribution will be reviewed based on:
- ✅ Code quality and style consistency
- ✅ No compiler warnings
- ✅ All game features working correctly
- ✅ Clear commit messages
- ✅ Documentation updates if needed
- ✅ Backward compatibility

## Questions?

- Open an issue for discussion
- Check existing issues and documentation
- Read through the code comments

## Code of Conduct

- Be respectful and constructive
- Welcome diverse perspectives
- Help others learn
- Report issues appropriately

---

Thank you for contributing! 🎉
