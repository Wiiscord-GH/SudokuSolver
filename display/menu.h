#ifndef MENU_H
#define MENU_H

// Clears the terminal screen and scrollback.
void clearScreen(void);

// Displays the main menu and handles the selected mode.
void displayMainMenu(void);

// Prompts for the Sudoku size; returns 1 for 9x9, 0 when returning to main menu.
int formatMenue(void);

#endif
