#include <stdio.h>
#include <stdlib.h>

void clearScreen() {
    #ifdef _WIN32
        system("cls"); // Windows Clear Terminal Command
    #else
        system("clear"); // Unix/Linux Clear Terminal Command
    #endif
}

void displayMenu() {
    clearScreen();
    printf("Welcome to the Sudoku Solver!\n");
    printf("1. Option 1\n");
    printf("2. Option 2\n");
    printf("3. Option 3\n");
    printf("4. Exit\n");
    printf("Please select an option: ");
    
    
}