#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};

void insertAtBegning( struct Node **head1, int data )
{
    struct Node *newNode ;
    newNode = (struct Node *)malloc(sizeof(struct Node));

    if(newNode == NULL)
    {
        printf("Memory Allocation Failed");
        return;

    }
    newNode->data = data;
    newNode->next = *head1;

    *head1 = newNode;

}

void display(struct Node *head)
{
    struct Node *temp = head;
    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}
void searching(struct Node *head, int val)
{
    struct Node *temp = head;
    int index = 1;
    while(temp != NULL)
    {
        if(temp->data == val)
        {
            printf("Value %d found at %d \n ",val, index);
            return;
        }
        else if(temp->next == NULL)
        {
            printf("Value %d not found  \n ",val);
        }

        temp = temp->next;
        index++;
    }
}

int main()
{
    struct Node *head = NULL;
    insertAtBegning(&head,30);
    insertAtBegning(&head,50);
    insertAtBegning(&head,60);
    insertAtBegning(&head,70);
    insertAtBegning(&head,80);
    display(head);
    searching(head,60);
    searching(head,80);
    searching(head,90);
}

int searchAnotherFunction(struct Node *head, int key)
{
    struct Node *temp = head;

    while (temp != NULL)
    {
        if (temp->data == key)
        {
            return 1;
        }

        temp = temp->next;
    }

    return 0;
}