
#include <stdio.h>

#define SIZE 10

int main()
{
    int hash[SIZE], n, key, i, index;

    for (i = 0; i < SIZE; i++)
        hash[i] = -1;

    printf("Enter number of keys: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter key: ");
        scanf("%d", &key);

        index = key % SIZE;

        while (hash[index] != -1)
            index = (index + 1) % SIZE;

        hash[index] = key;
    }

    printf("\nHash Table:\n");

    for (i = 0; i < SIZE; i++)
        printf("%d : %d\n", i, hash[i]);

    return 0;
}
