
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev, *next;
};

struct Node *head = NULL;

void insertBeginning(int x) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = x;
    n->prev = NULL;
    n->next = head;

    if (head != NULL)
        head->prev = n;

    head = n;
}

void insertEnd(int x) {
    struct Node *n = malloc(sizeof(struct Node));
    struct Node *t = head;

    n->data = x;
    n->next = NULL;

    if (head == NULL) {
        n->prev = NULL;
        head = n;
        return;
    }

    while (t->next != NULL)
        t = t->next;

    t->next = n;
    n->prev = t;
}

void display() {
    struct Node *t = head;

    while (t != NULL) {
        printf("%d <-> ", t->data);
        t = t->next;
    }
    printf("NULL\n");
}

void deleteNode(int x) {
    struct Node *t = head;

    while (t != NULL && t->data != x)
        t = t->next;

    if (t == NULL) {
        printf("Value not found\n");
        return;
    }

    if (t->prev != NULL)
        t->prev->next = t->next;
    else
        head = t->next;

    if (t->next != NULL)
        t->next->prev = t->prev;

    free(t);
    printf("Node deleted successfully\n");
}

int main() {
    insertBeginning(20);
    insertBeginning(10);
    insertEnd(30);
    insertEnd(40);

    printf("Doubly Linked List:\n");
    display();

    deleteNode(20);

    printf("After deletion:\n");
    display();

    return 0;
}
