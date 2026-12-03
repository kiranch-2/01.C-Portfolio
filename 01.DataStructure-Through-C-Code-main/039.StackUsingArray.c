/*
    Author      : Kiran
    Description : 
    Date        : 2026-11-24
    File Name   : 

*/
 
#include <stdio.h>
#define MAX 5

int front = -1;
int rear = -1;
int q[MAX];


void enqueue(int value)
{
    if (rear == MAX - 1)
    {
        printf("Queue Overflow\n");
        return;
    }

    if (front == -1)
        front = 0;

    q[++rear] = value;
}

void dequeue(void)
{
    if (front == -1 || front > rear)
    {
        printf("Queue Underflow\n");
        return;
    }
    printf("Removed: %d\n", q[front]);

    front++;

    if (front > rear)
        front = rear = -1;
}



void display(void)
{
    if (front == -1)
    {
        printf("Queue is empty\n");
        return;
    }

    for (int i = front; i <= rear; i++)
        printf("%d ", q[i]);

    printf("\n");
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