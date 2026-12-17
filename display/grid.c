#include "grid.h"
#include "menu.h"
#include <stdio.h>

void printSudoku(int grid[9][9]) {
    clearScreen();
    printf("┌───────┬───────┬───────┐\n");

    for (int r = 0; r < 9; r++) {
        if (r > 0 && r % 3 == 0) { // Horizontal 3x3 block divider
            printf("├───────┼───────┼───────┤\n");
        }

        printf("│ ");
        for (int c = 0; c < 9; c++) {
            if (grid[r][c] == 0) {
                printf("· ");
            } else {
                printf("%d ", grid[r][c]);
            }

            if ((c + 1) % 3 == 0) { // Vertical 3x3 block divider
                printf("│ ");
            }
        }
        printf("\n");
    }

    printf("└───────┴───────┴───────┘\n");
}
