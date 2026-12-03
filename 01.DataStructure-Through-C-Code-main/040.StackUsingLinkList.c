/*
    Author      : Kiran
    Description : 
    Date        : 2026-11-24
    File Name   : 

*/
 
#include <stdio.h>
#include <stdlib.h>





struct Node
{
    int data;
    struct Node *next;
};
struct Node *top = NULL;

void push(int value)
{
    struct Node *newNode;

    newNode = malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    newNode->data = value;
    //-----------------
    newNode->next = top;
    top = newNode;
    //-----------------
}



void pop(void)
{
    struct Node *temp;

    if (top == NULL)
    {
        printf("Stack Underflow\n");
        return;
    }

    temp = top;

    printf("Popped: %d\n", temp->data);

    top = top->next;

    free(temp);
}


void peek(void)
{
    if (top == NULL)
        printf("Stack is empty\n");
    else
        printf("Top: %d\n", top->data);
}

void display(void)
{
    struct Node *temp = top;

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main(void)
{
    push(10);
    push(20);
    push(30);

    display();

    pop();

    display();

    return 0;
}