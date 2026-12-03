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

struct Node *front = NULL;
struct Node *rear = NULL;

void enqueue(int value)
{
    struct Node *n = malloc(sizeof(struct Node));

    if (n == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }
    n->data = value;
    n->next = NULL;

    if (rear == NULL)
    {
        front = rear = n;
    }
    else
    {
        rear->next = n;
        rear = n;
    }

}

void dequeue(void)
{
    if (front == NULL)
    {
        printf("Queue Underflow\n");
        return;
    }

    struct Node *temp = front;

    printf("Removed: %d\n", temp->data);

    front = front->next;

    if (front == NULL)
        rear = NULL;

    free(temp);
}

void display(void)
{
    struct Node *temp = front;

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main(void)
{
    enqueue(10);
    enqueue(20);
    enqueue(30);

    display();

    dequeue();

    display();

    return 0;
}