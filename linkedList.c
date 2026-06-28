#include <stdio.h>
#include <stdlib.h>

/* Node structure */
typedef struct Node {
    void* data;
    struct Node* next;
} Node;

/* LinkedList structure */
typedef struct LinkedList {
    Node* head;
} LinkedList;

/* Create a new linked list */
LinkedList* createLinkedList() {
    LinkedList* list = (LinkedList*)malloc(sizeof(LinkedList));
    list->head = NULL;
    return list;
}

/* Insert a new node at the beginning of the list */
void insertFirst(LinkedList* list, int** entry, int rows, int cols) {
    int i, j;
    int **dataCopy;
    Node* newNode = (Node*)malloc(sizeof(Node));

    dataCopy = (int**)malloc(rows * sizeof(int*));

    /* Copy the data from the entry to the dataCopy */
    for (i = 0; i < rows; i++) {
        dataCopy[i] = (int*)malloc(cols * sizeof(int));
        for (j = 0; j < cols; j++) {
            dataCopy[i][j] = entry[i][j];
        }
    }

    newNode->data = dataCopy;
    newNode->next = list->head;
    list->head = newNode;
}

/* Remove the first node from the list */
void* removeFirst(LinkedList* list) {
    Node* removedNode = list->head;
    void* data;
    /* Check if the list is empty */
    if (removedNode == NULL) {
        printf("There is no move to undo.\n");
        return NULL;
    } else {
        data = removedNode->data;
        list->head = removedNode->next;
        free(removedNode);    
        return data;        
    }
}

/* Free the linked list */
void freeLinkedList(LinkedList* list, int rows) {
    int i;
    Node* current;
    Node* nextNode;

    current = list->head;
   
   /* Free the nodes and the data */
    while (current != NULL) {
        int** data = (int**)current->data;
        nextNode = current->next;

        for (i = 0; i < rows; i++) {
            free(data[i]);
        }
        free(data);
        free(current);
        current = nextNode;
    }

    free(list);
}