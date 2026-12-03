#include <stdio.h>
#include <stdlib.h>

struct Node
{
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

    first->data = 10;
    first->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = first;

    temp = first;

    printf("Circular Linked List:\n");

    if (temp != NULL)
    {
        do
        {
            printf("%d -> ", temp->data);

            temp = temp->next;

        } while (temp != first);
    }

    printf("(Back to Head)\n");

    // Break the circular connection before freeing nodes
    third->next = NULL;

    temp = first;

    while (temp != NULL)
    {
        struct Node *nextNode = temp->next;
        free(temp);
        temp = nextNode;
    }

    return 0;
}