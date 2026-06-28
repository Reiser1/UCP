#include <stdio.h>
#include <stdlib.h>
#include "file_reader.h"

/* Read the map data from a file */
int **FileReader(const char *filename, int *rows, int *cols, int *walls) {
    FILE *f;
    int **data;
    int i, j;

    /* Open the file */
    f = fopen(filename, "r");
    if (f == NULL) {
        printf("Error opening file.\n");
        return NULL; /* Return NULL if the file cannot be opened */
    }

    fscanf(f, "%d %d", rows, cols);

    /* Allocate memory for the 2D array */
    data = (int **)malloc(*rows * sizeof(int *));
    if (data == NULL) {
        printf("Memory allocation error for rows.\n");
        fclose(f);
        return NULL; /* Return NULL if memory cannot be allocated */
    }
    
    /* Allocate memory for each row */
    for (i = 0; i < *rows; i++) {
        data[i] = (int *)malloc(*cols * sizeof(int));
        if (data[i] == NULL) {
            printf("Memory allocation error for row %d.\n", i);
            for (j = 0; j < i; j++) { /* Free previously allocated rows */
                free(data[j]);
            }
            free(data);
            fclose(f);
            return NULL; /* Return NULL if memory cannot be allocated */
        }
    }

    /* Read the walls and the map data */
    if (fscanf(f, "%d", walls) != 1) {
        printf("Error reading walls.\n");
        for (i = 0; i < *rows; i++) {
            free(data[i]);
        }
        free(data);
        fclose(f);
        return NULL; /* Return NULL if walls cannot be read */
    }
    
    /* Read the map data */
    for (i = 0; i < *rows; i++) {
        for (j = 0; j < *cols; j++) {
            if (fscanf(f, "%d", &data[i][j]) != 1) {
                printf("Error reading map data at [%d][%d].\n", i, j);
                for (i = 0; i < *rows; i++) {
                    free(data[i]);
                }
                free(data);
                fclose(f);
                return NULL; /* Return NULL if map data cannot be read */
            }
        }
    }

    fclose(f);
    return data;
}