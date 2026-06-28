#include <stdio.h>
#include "random.h"
#include "charactersMovement.h"


/* Function definition for characterMovement */
int characterMovement(int **data, int rows, int cols, char c, int lost) {
    int i, j;
    
    /* Check if the character is a valid character */
    if (c == 'w') {
        int moved = 0;
        for (i = 0; i < rows && !moved; i++) {
            for (j = 0; j < cols && !moved; j++) {
                if (data[i][j] == 3 && i > 0) {
                    if (data[i - 1][j] == 0) {
                        data[i][j] = 0;
                        data[i - 1][j] = 3;
                        moved = 1;
                        lost = snakeMovement(data, rows, cols, lost);
                    } else if (data[i - 1][j] == 2) {
                        data[i][j] = 0;
                        data[i - 1][j] = 3;
                        moved = 1;
                        lost = snakeMovement(data, rows, cols, lost);
                    } else if (data[i - 1][j] == 5) {
                        data[i][j] = 0;
                        data[i - 1][j] = 3;
                        moved = 1;
                        lost = 2;
                        lost = snakeMovement(data, rows, cols, lost);
                    } else if (data[i - 1][j] == 4) {
                        data[i][j] = 0;
                        moved = 1;
                        lost = snakeMovement(data, rows, cols, lost);
                    }
                }
            }
        }
    }
    else if (c == 'a') {
        int moved = 0;
        for (i = 0; i < rows && !moved; i++) {
            for (j = 0; j < cols && !moved; j++) {
                if (data[i][j] == 3 && j > 0) {
                    if (data[i][j - 1] == 0) {
                        data[i][j] = 0;
                        data[i][j - 1] = 3;
                        moved = 1;
                        lost = snakeMovement(data, rows, cols, lost);
                    } else if (data[i][j - 1] == 2) {
                        data[i][j] = 0;
                        data[i][j - 1] = 3;
                        moved = 1;
                        lost = snakeMovement(data, rows, cols, lost);
                    } else if (data[i][j - 1] == 5) {
                        data[i][j] = 0;
                        data[i][j - 1] = 3;
                        moved = 1;
                        lost = 2;
                        lost = snakeMovement(data, rows, cols, lost);
                    } else if (data[i][j - 1] == 4) {
                        data[i][j] = 0;
                        moved = 1;
                        lost = snakeMovement(data, rows, cols, lost);
                    }
                }
            }
        }
    }
    else if (c == 's') {
        int moved = 0;
        for (i = 0; i < rows && !moved; i++) {
            for (j = 0; j < cols && !moved; j++) {
                if (data[i][j] == 3 && i < rows - 1) {
                    if (data[i + 1][j] == 0) {
                        data[i][j] = 0;
                        data[i + 1][j] = 3;
                        moved = 1;
                        lost = snakeMovement(data, rows, cols, lost);
                    } else if (data[i + 1][j] == 2 && i < rows - 2) {
                        data[i][j] = 0;
                        data[i + 1][j] = 3;
                        moved = 1;
                        lost = snakeMovement(data, rows, cols, lost);
                    } else if (data[i + 1][j] == 5 && i < rows - 2) {
                        data[i][j] = 0;
                        data[i + 1][j] = 3;
                        moved = 1;
                        lost = 2;
                        lost = snakeMovement(data, rows, cols, lost);
                    } else if (data[i + 1][j] == 4 && i < rows - 2) {
                        data[i][j] = 0;
                        moved = 1;
                        lost = snakeMovement(data, rows, cols, lost);
                    }
                }
            }
        }
    }
    else if (c == 'd') {
        int moved = 0;
        for (i = 0; i < rows && !moved; i++) {
            for (j = 0; j < cols && !moved; j++) {
                if (data[i][j] == 3 && j < cols - 1) {
                    if (data[i][j + 1] == 0) {
                        data[i][j] = 0;
                        data[i][j + 1] = 3;
                        moved = 1;
                        lost = snakeMovement(data, rows, cols, lost);
                    } else if (data[i][j + 1] == 2 && j < cols - 2) {
                        data[i][j] = 0;
                        data[i][j + 1] = 3;
                        moved = 1;
                        lost = snakeMovement(data, rows, cols, lost);
                    } else if (data[i][j + 1] == 5 && j < cols - 2) {
                        data[i][j] = 0;
                        data[i][j + 1] = 3;
                        moved = 1;
                        lost = 2;
                        lost = snakeMovement(data, rows, cols, lost);
                    } else if (data[i][j + 1] == 4 && j < cols - 2) {
                        data[i][j] = 0;
                        moved = 1;
                        lost = snakeMovement(data, rows, cols, lost);
                    }
                }
            }
        }
    }
    return lost;
}

/* Function definition for snakeMovement */
int snakeMovement(int **data, int rows, int cols, int lost) {
    int i, j, randomNum, randomRun;
    randomRun = 1;

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (data[i][j] == 4) {
                if (j + 1 < cols && data[i][j + 1] == 3) {
                    data[i][j] = 0;
                    data[i][j + 1] = 4;
                    lost = 1;
                } 
                else if (i + 1 < rows && data[i + 1][j] == 3) {
                    data[i][j] = 0;
                    data[i + 1][j] = 4;
                    lost = 1;
                } 
                else if (j - 1 >= 0 && data[i][j - 1] == 3) {
                    data[i][j] = 0;
                    data[i][j - 1] = 4;
                    lost = 1;
                } 
                else if (i - 1 >= 0 && data[i - 1][j] == 3) {
                    data[i][j] = 0;
                    data[i - 1][j] = 4;
                    lost = 1;
                } 
                else if (i + 1 < rows && j + 1 < cols && data[i + 1][j + 1] == 3) {
                    data[i][j] = 0;
                    data[i + 1][j + 1] = 4;
                    lost = 1;
                } 
                else if (i + 1 < rows && j - 1 >= 0 && data[i + 1][j - 1] == 3) {
                    data[i][j] = 0;
                    data[i + 1][j - 1] = 4;
                    lost = 1;
                } 
                else if (i - 1 >= 0 && j + 1 < cols && data[i - 1][j + 1] == 3) {
                    data[i][j] = 0;
                    data[i - 1][j + 1] = 4;
                    lost = 1;
                } 
                else if (i - 1 >= 0 && j - 1 >= 0 && data[i - 1][j - 1] == 3) {
                    data[i][j] = 0;
                    data[i - 1][j - 1] = 4;
                    lost = 1;
                } 
                else {
                    while(randomRun == 1){
                        randomNum = randomUCP(1, 8);
                        if (randomNum == 1 && j + 1 < cols && data[i][j + 1] == 0) {
                            data[i][j] = 0;
                            data[i][j + 1] = 4;
                            randomRun = 0;
                        } 
                        else if (randomNum == 2 && i + 1 < rows && data[i + 1][j] == 0) {
                            data[i][j] = 0;
                            data[i + 1][j] = 4;
                            randomRun = 0;
                        } 
                        else if (randomNum == 3 && j - 1 >= 0 && data[i][j - 1] == 0) {
                            data[i][j] = 0;
                            data[i][j - 1] = 4;
                            randomRun = 0;
                        } 
                        else if (randomNum == 4 && i - 1 >= 0 && data[i - 1][j] == 0) {
                            data[i][j] = 0;
                            data[i - 1][j] = 4;
                            randomRun = 0;
                        } 
                        else if (randomNum == 5 && i + 1 < rows && j + 1 < cols && data[i + 1][j + 1] == 0) {
                            data[i][j] = 0;
                            data[i + 1][j + 1] = 4;
                            randomRun = 0;
                        } 
                        else if (randomNum == 6 && i + 1 < rows && j - 1 >= 0 && data[i + 1][j - 1] == 0) {
                            data[i][j] = 0;
                            data[i + 1][j - 1] = 4;
                            randomRun = 0;
                        } 
                        else if (randomNum == 7 && i - 1 >= 0 && j + 1 < cols && data[i - 1][j + 1] == 0) {
                            data[i][j] = 0;
                            data[i - 1][j + 1] = 4;
                            randomRun = 0;
                        } 
                        else if (randomNum == 8 && i - 1 >= 0 && j - 1 >= 0 && data[i - 1][j - 1] == 0) {
                            data[i][j] = 0;
                            data[i - 1][j - 1] = 4;
                            randomRun = 0;
                        }
                    }
                }
            }
        }
    }
    return lost;
}