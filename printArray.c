#include <stdio.h>
#include <stdlib.h>
#include "printArray.h"

/* Print the array */
void printArray(int **data, int rows, int cols, int lost) {
    int i, j;


#ifdef DARK_MODE
    /* Dark mode: only display cells within a certain radius */
    int playerRow = -1, playerCol = -1;
    int lantern = 0;
    
    /* Find the player in the array */
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (data[i][j] == 3) {
                playerRow = i;
                playerCol = j;
            }
        }
    }

    /* Print top boundary */
    for (i = 0; i < cols + 2; i++) {
        printf("*");
    }
    printf("\n");


    /* Check for lantern */
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (data[i][j] == 2) {
                lantern = 1;
            }
        }
    }
    for (i = 0; i < rows; i++) {
        printf("*");
        for (j = 0; j < cols; j++) {
            if (lost == 0){
                /* Calculate distance from the player */
                int distance = abs(i - playerRow) + abs(j - playerCol);

                /* Only display cells within the radius */
                if (lantern == 1){
                if (distance <= RADIUS) {
                    if (data[i][j] == 0) {
                        printf(".");
                    } else if (data[i][j] == 1) {
                        printf("O");
                    } else if (data[i][j] == 2) {
                        printf("@");
                    } else if (data[i][j] == 3) {
                        printf("P");
                    } else if (data[i][j] == 4) {
                        printf("~");
                    } else if (data[i][j] == 5) {
                        printf("$");
                    }
                } else {
                    /* Outside the radius, show darkness (you can change this symbol) */
                    printf(" ");
                }
                } else if (lantern == 0){
                    if (distance <= LANTERN_RADIUS) {
                        if (data[i][j] == 0) {
                            printf(".");
                        } else if (data[i][j] == 1) {
                            printf("O");
                        } else if (data[i][j] == 2) {
                            printf("@");
                        } else if (data[i][j] == 3) {
                            printf("P");
                        } else if (data[i][j] == 4) {
                            printf("~");
                        } else if (data[i][j] == 5) {
                            printf("$");
                        }
                    } else {
                        /* Outside the radius, show darkness (you can change this symbol) */
                        printf(" ");
                    }
                }

            } else {
                if (data[i][j] == 0) {
                    printf(".");
                } else if (data[i][j] == 1) {
                    printf("O");
                } else if (data[i][j] == 2) {
                    printf("@");
                } else if (data[i][j] == 3) {
                    printf("P");
                } else if (data[i][j] == 4) {
                    printf("~");
                } else if (data[i][j] == 5) {
                    printf("$");
                }
            }
        }
        printf("*\n");
    }
#else
    /* Print top boundary */
    for (i = 0; i < cols + 2; i++) {
        printf("*");
    }
    printf("\n");

    /* Normal mode: print the entire array */
    for (i = 0; i < rows; i++) {
        printf("*");
        for (j = 0; j < cols; j++) {
            if (data[i][j] == 0) {
                printf(".");
            } else if (data[i][j] == 1) {
                printf("O");
            } else if (data[i][j] == 2) {
                printf("@");
            } else if (data[i][j] == 3) {
                printf("P");
            } else if (data[i][j] == 4) {
                printf("~");
            } else if (data[i][j] == 5) {
                printf("$");
            }
        }
        printf("*\n");
    }
#endif

    /* Print bottom boundary */
    for (i = 0; i < cols + 2; i++) {
        printf("*");
    }
}
