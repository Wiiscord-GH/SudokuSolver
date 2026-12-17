#include "menu.h"
#include <stdio.h>
#include <stdlib.h>

void clearScreen(void) {
    #ifdef _WIN32
        system("cls"); // Windows Clear Terminal Command
    #else
        system("clear"); // Unix/Linux Clear Terminal Command
    #endif
}

void displayMainMenu(void) {
    int choice;
    int formatechoice;
    clearScreen();
    printf("Welcome to the Sudoku Solver!\n");
    printf("Choose an option:\n");
    printf("1. Solve Sudoku\n");
    printf("2. Generate Sudoku\n");
    printf("3. Check Solution\n");
    printf("4. Exit\n");
    scanf("%d",&choice);
    
    if (choice == 1) {
        formatechoice = formatMenue();
    } else if (choice == 2) {
        formatechoice = formatMenue();
    } else if (choice == 3) {
        formatechoice = formatMenue();
    } else if (choice == 4) {
        exit(0);
    } else {
        displayMainMenu();
    }
}

int formatMenue(void) {
    int choice;
    clearScreen();
    printf("Which Sudoku Format?\n");
    printf("1. 9x9\n");
    printf("2. Return to main menu:\n");
    scanf("%d",&choice);

    if (choice == 1) {
        // Call function to solve 9x9 Sudoku
        return 1;
    } else if (choice == 2) {
        displayMainMenu();
        return 0;
    } else {
        printf("Invalid choice. Please try again.\n");
        return formatMenue();
    }
}