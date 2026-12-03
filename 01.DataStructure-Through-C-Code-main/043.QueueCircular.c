/*
    Author      : Kiran
    Description : 
    Date        : 2026-11-24
    File Name   : 

*/
#include <stdio.h>
#define MAX 5

int q[MAX];

int front = -1;
int rear = -1;

int isEmpty(void)
{
    return front == -1;
}

int isFull(void)
{
    return (rear + 1) % MAX == front;
}

void enqueue(int value)
{
    if (isFull())
    {
        printf("Circular Queue is full\n");
        return;
    }

    if (isEmpty())
    {
        front = rear = 0;
    }
    else
    {
        rear = (rear + 1) % MAX;
    }

    q[rear] = value;
}

void dequeue(void)
{
    if (isEmpty())
    {
        printf("Circular Queue is empty\n");
        return;
    }

    printf("Removed: %d\n", q[front]);

    if (front == rear)
    {
        front = rear = -1;
    }
    else
    {
        front = (front + 1) % MAX;
    }
}

void display(void)
{
    if (isEmpty())
    {
        printf("Queue is empty\n");
        return;
    }

    int i = front;

    while (1)
    {
        printf("%d ", q[i]);

        if (i == rear)
            break;

        i = (i + 1) % MAX;
    }

    printf("\n");
}

int main(void)
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);

    dequeue();
    dequeue();

    enqueue(50);
    enqueue(60);

    display();

    return 0;
}