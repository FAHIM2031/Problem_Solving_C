# Problem_Solving_C

## What this is
A flat collection of standalone C practice programs and competitive-programming solutions (Codeforces / beecrowd style). This is a personal exercise archive: many single-file solutions and their compiled artifacts (.o, .exe) are checked in.

### Stack
- **Language(s):** C (100%)
- **Framework / runtime:** ISO C (gcc/glibc style)
- **Notable libraries:** Standard C library (stdio.h, etc.); no third-party dependencies detected

## How it's organized
Top-level repository (flat). Representative entries include:

```
number 1.c             # small C programs / practice solutions (many similarly named files)
pr3.c                  # example: month switch program
pattern144.c           # pattern-printing example
njh.c                  # larger C source file
bkashproject.c         # project-like single file
*.o                    # compiled object files (build artifacts)
*.exe                  # compiled Windows executables (build artifacts)
sample.txt, fahim.txt  # small text files
```

Notes:
- Many .c files appear alongside corresponding .o and .exe files.
- There is no README.md, no build system (Makefile/CMake/just), and no docs directory.
- Filenames frequently contain spaces, which complicates scripting and builds.

How it fits together:
- Each `.c` file is a standalone program intended to be compiled and run independently. There is no shared library or central entry point. The repo is best viewed as an exercise dump rather than a packaged project.

## How to run it
Compile and run a single source file (POSIX example):

```bash
# Compile (POSIX)
gcc -o pattern144 "pattern144.c"
./pattern144

# Example for number 1.c
gcc -o number1 "number 1.c"
./number1
```

Safe batch compile (POSIX; will produce many outputs):
```bash
find . -name '*.c' -print0 | xargs -0 -I{} sh -c 'gcc -o "$(basename "{}" .c).out" "{}"'
```

Platform notes:
- `.exe` files are Windows executables and won't run natively on Linux/macOS (use Wine or run on Windows).
- Quote filenames with spaces in scripts (or rename files to remove spaces).

## Recommendations
- Remove compiled artifacts (.o, .exe) from the repo and add a `.gitignore` that keeps only `.c` and text files.
- Normalize filenames (replace spaces with underscores or hyphens) for easier scripting and CI.
- Add a README.md (this file), and optionally a simple Makefile to document common build/run commands.
- Consider grouping problems by category (array, string, pattern, codeforces/ID) into subdirectories to improve discoverability.

## Files I inspected (examples)
- `number 1.c` — populates an array of even numbers and prints them.
- `pr3.c` — simple month selection using a switch.
- `pattern144.c` — prints a descending number triangle pattern.

## Try asking
- "Create a `.gitignore` and remove all `.exe` and `.o` files in a single commit."
- "Generate an index (CSV or markdown table) listing each `.c` file with a one-line description."
- "Open `njh.c` and explain the algorithm, plus suggest improvements."

Repository link: https://github.com/FAHIM2031/Problem_Solving_C
