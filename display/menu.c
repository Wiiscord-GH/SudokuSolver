#include "menu.h"
#include "grid.h"
#include <stdio.h>
#include <stdlib.h>

void clearScreen(void) {
    #ifdef _WIN32
        system("cls");
    #else
        printf("\033[2J\033[3J\033[H"); // Clear screen, scrollback, then move cursor home
        fflush(stdout);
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
    
    switch (choice) {
        case 1:
            formatechoice = formatMenue();
            break;
        case 2: {
            formatechoice = formatMenue();
            if (formatechoice == 1) {
                // Temporary test board until generator is implemented
                int testsudoku[9][9] = {
                    {5, 3, 0, 0, 7, 0, 0, 0, 0},
                    {6, 0, 0, 1, 9, 5, 0, 0, 0},
                    {0, 9, 8, 0, 0, 0, 0, 6, 0},
                    {8, 0, 0, 0, 6, 0, 0, 0, 3},
                    {4, 0, 0, 8, 0, 3, 0, 0, 1},
                    {7, 0, 0, 0, 2, 0, 0, 0, 6},
                    {0, 6, 0, 0, 0, 0, 2, 8, 0},
                    {0, 0, 0, 4, 1, 9, 0, 0, 5},
                    {0, 0, 0, 0, 8, 0, 0, 7, 9}
                };
                printSudoku(testsudoku);
            }
            break;
        }
        case 3:
            formatechoice = formatMenue();
            break;
        case 4:
            exit(0);
        default:
            displayMainMenu();
            break;
    }
}

int formatMenue(void) {
    int choice;
    clearScreen();
    printf("Which Sudoku Format?\n");
    printf("1. 9x9\n");
    printf("2. Return to main menu:\n");
    scanf("%d",&choice);

    switch (choice) {
        case 1:
            return 1;
        case 2:
            displayMainMenu();
            return 0;
        default:
            printf("Invalid choice. Please try again.\n");
            return formatMenue();
    }
}