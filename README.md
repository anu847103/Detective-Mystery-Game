# Detective Mystery Game

A terminal-based mystery game developed using the C programming language. Explore mystery cases, read clues, and use the available information to solve cases through a command-line experience.

## About the Project

Detective Mystery Game is a C-based project designed to provide a simple detective and mystery-solving experience through the terminal.

The project uses fundamental C programming concepts such as file handling, structures, functions, loops, and conditional statements to manage and display case-related information.

## Features

- Mystery-based detective game.
- Displays case information and clues.
- Uses file handling to read information from files.
- Command-line interface.
- Built using basic C programming concepts.

## Technologies Used

- Programming Language: C
- Compiler: GCC
- Build Tool: Makefile

## Concepts Used

- File Handling
- Structures
- Functions
- Loops
- Conditional Statements

## Code Snippets

### Function Example – Reading File Content

The following function reads and displays the contents of a file using C file handling.

```c
void showFile(char filename[]) {
    FILE *fp;
    char line[100];

    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("Error: File does not exist\n");
        return;
    }

    while (fgets(line, 100, fp) != NULL) {
        printf("%s", line);
    }

    fclose(fp);
}
```

### Concepts Demonstrated

- `fopen()` – Opens a file in read mode.
- `fgets()` – Reads file content line by line.
- `printf()` – Displays the content.
- `fclose()` – Closes the file.
- Error handling – Checks whether the file opened successfully.

## Project Structure

```text
Detective-Mystery-Game/
|
|-- Detective_Terminal_Project.c
|-- Makefile
|-- README.md
|-- Other project files
```

## How to Run

### 1. Clone the Repository

```bash
git clone https://github.com/anu847103/Detective-Mystery-Game.git
```

### 2. Open the Project Folder

```bash
cd Detective-Mystery-Game
```

### 3. Compile the C Program

```bash
gcc Detective_Terminal_Project.c -o detective
```

### 4. Run the Game

On Linux or Git Bash:

```bash
./detective
```

On Windows Command Prompt:

```bash
detective.exe
```

## What I Learned

While developing this project, I practised:

- Working with files in C.
- Using structures and functions.
- Applying loops and conditional statements.
- Organizing and managing a C project.
- Building a command-line application.

## Author

Developed as a C programming project to practise programming fundamentals and problem-solving skills.
