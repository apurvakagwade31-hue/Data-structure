
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL, *rear = NULL;

void enqueue(int x) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = x;
    n->next = NULL;

    if (rear == NULL) {
        front = rear = n;
        return;
    }

    rear->next = n;
    rear = n;
}

void dequeue() {
    if (front == NULL) {
        printf("Queue is Empty\n");
        return;
    }

    struct Node *t = front;
    printf("Deleted: %d\n", t->data);
    front = front->next;

    if (front == NULL)
        rear = NULL;

    free(t);
}

void display() {
    struct Node *t = front;

    printf("Queue: ");
    while (t != NULL) {
        printf("%d ", t->data);
        t = t->next;
    }
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);

    display();
    dequeue();
    display();

    return 0;
}
