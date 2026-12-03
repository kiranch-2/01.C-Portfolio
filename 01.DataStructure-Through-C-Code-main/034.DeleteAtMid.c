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
void deleteValue(struct Node **head, int val)
{

    struct Node *pre = *head;
    struct Node *current = (*head)->next;

    while(current->next != NULL && current->data != val)
    {
        pre = current;
        current = current->next;
        
    }
    if(current->next == NULL)
    {
        printf("Not Found");
    }

    pre->next = current->next;
    free(current);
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
    deleteValue(&head,60); 
    deleteValue(&head,50);   

    display(head);
}