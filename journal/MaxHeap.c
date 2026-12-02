
#include <stdio.h>

int heap[50], size = 0;

void insert(int value) {
    int i = size;
    heap[size] = value;
    size++;

    while (i > 0 && heap[(i - 1) / 2] < heap[i]) {
        int temp = heap[i];
        heap[i] = heap[(i - 1) / 2];
        heap[(i - 1) / 2] = temp;

        i = (i - 1) / 2;
    }
}

void display() {
    int i;
    printf("Max Heap: ");

    for (i = 0; i < size; i++)
        printf("%d ", heap[i]);

    printf("\n");
}

void maximum() {
    if (size == 0)
        printf("Heap is Empty\n");
    else
        printf("Maximum Element: %d\n", heap[0]);
}

int main() {
    insert(20);
    insert(40);
    insert(10);
    insert(60);
    insert(30);

    display();
    maximum();

    return 0;
}
