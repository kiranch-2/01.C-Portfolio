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
void deleteLasttNode(struct Node **head)
{
   
    struct Node *tempPre = *head;
    struct Node *temp = (*head)->next;
    while(temp->next != NULL)
    {    
         tempPre = temp;
         temp = temp->next;
    }

    tempPre->next = NULL;
    free(temp);

}
int main()
{
    struct Node *head = NULL;
    insertAtBegning(&head,30);
    insertAtBegning(&head,50);
    insertAtBegning(&head,60);
    display(head);
    deleteLasttNode(&head);  

    display(head);
}