#include <stdio.h>
#include <stdlib.h>
struct Node
{
    struct Node *prev;
    int data;
    struct Node *next;
};


int main()
{
    struct Node *first, *second, *third;
    struct Node *temp;

    first = malloc(sizeof(struct Node));
    second = malloc(sizeof(struct Node));
    third = malloc(sizeof(struct Node));

    if (first == NULL || second == NULL || third == NULL)
    {
        printf("Memory allocation failed\n");
        free(first);
        free(second);
        free(third);
        return 1;
    }

    // First node
    first->data = 10;
    first->prev = NULL;
    first->next = second;

    // Second node
    second->data = 20;
    second->prev = first;
    second->next = third;

    // Third node
    third->data = 30;
    third->prev = second;
    third->next = NULL;

    // Forward traversal
    temp = first;

    printf("Forward Traversal:\n");

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    // Backward traversal
    temp = third;

    printf("\nBackward Traversal:\n");

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->prev;
    }

    free(first);
    free(second);
    free(third);

    return 0;

}