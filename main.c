
#include <stdio.h>
#include <stdlib.h>
#include "file_reader.h"
#include "newSleep.h"
#include "terminal.h"
#include "printArray.h"
#include "charactersMovement.h"
#include "random.h"
#include "linkedList.h"

int main(int argc, char *argv[]) {
    int rows, cols, walls, count;
    int **data;
    int lost, i;
    const char *map;
    char c;

    LinkedList* gameEntries;
    count = 0;
    lost = 0;

    initRandom();
    gameEntries = createLinkedList();

    if (argc != 2) {
        printf("Usage: %s <map file>\n", argv[0]);
    } else {
        map = argv[1];
        printf("Map file: %s\n", map);
    }

    /* Call FileReader to read the map data from file */
    data = FileReader(map, &rows, &cols, &walls);

    /* Check if the map was read successfully */
    if (data == NULL) {
        printf("Failed to read the map.\n");
        return 1;
    }
    
    /* Print the initial state of the game */
    while (lost == 0) {
        printArray(data, rows, cols, lost);
        printf("\n");
        printf("Press w to move up\n");
        printf("Press a to move left\n");
        printf("Press s to move down\n");
        printf("Press d to move right\n");
        printf("Press u to undo\n");

        disableBuffer();
        scanf(" %c", &c);
        enableBuffer();
        if (c == 'w' || c == 'a' || c == 's' || c == 'd') {
            insertFirst(gameEntries, data, rows, cols);
            lost = characterMovement(data, rows, cols, c, lost);
            count++;
        } else if (c == 'u' && count != 0){
            int ** previousData;
            previousData = (int**) removeFirst(gameEntries);
            if (previousData != NULL) {
                for (i = 0; i < rows; i++) {
                    free(data[i]);
                }
                free(data);
                data = previousData;
            }
            count--;
        } else if (c == 'u' && count == 0){
            printf("There is no move to undo.\n");
        }

        newSleep(.2);
        system("clear");
        system("tput cup 0 0");
    }


    /* Print the final state of the game */
    printArray(data, rows, cols, lost);
    printf("\n");
    if (lost == 1) {
        printf("You lost!\n");
    } else if (lost == 2) {
        printf("You won!\n");
    } 

    /* Free allocated memory */
    freeLinkedList(gameEntries, rows);
    for (i = 0; i < rows; i++) {
        free(data[i]);
    }
    free(data);

    return 0;
}