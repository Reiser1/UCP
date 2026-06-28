#ifndef LINKEDLIST_H
#define LINKEDLIST_H

typedef struct Node {
    void* data;
    struct Node* next;
} Node;

typedef struct LinkedList {
    Node* head;
    int size;
} LinkedList;

typedef void (*listFunc)(void* data);
LinkedList* createLinkedList();

void insertFirst(LinkedList* list, int** entry, int rows, int cols);

void* removeFirst(LinkedList* list);

void freeLinkedList(LinkedList* list, int rows);

#endif
