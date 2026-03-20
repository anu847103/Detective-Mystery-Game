# Terminal Detective Project 

## Overview
This is a detective-based game where users solve cases using clues and hints.

## Technical details
- Language: C
- Concepts Used: File handling,Structures,Functions,Loops,Conditional statements
- Tools: GCC, Makefile

## Code Snippets
### Function Example
This function reads and displays file content:
```c
void showFile(char filename[]){
    FILE *fp;
    char line[100];
    fp=fopen(filename,"r");
    if(fp==NULL){
        printf("Error: File not exist\n");
        return;
    }
    while(fgets(line,100,fp)!=NULL){
        printf("%s",line);
    }
    fclose(fp);
}
```
## How to Run
Open terminal / Git Bash and run:
```
gcc _Detective_Project.c -o detective
./detective
```