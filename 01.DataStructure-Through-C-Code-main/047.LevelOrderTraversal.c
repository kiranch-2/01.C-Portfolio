
#include <stdio.h>
#include <stdlib.h>

// Structure of a Tree Node
struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

// Function to create a new node
struct Node* createNode(int value)
{
    struct Node *newNode;

    newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Queue Structure
struct Queue
{
    struct Node *arr[100];
    int front;
    int rear;
};

// Initialize Queue
void initializeQueue(struct Queue *q)
{
    q->front = 0;
    q->rear = -1;
}

// Check whether Queue is empty
int isEmpty(struct Queue *q)
{
    return q->front > q->rear;
}

// Insert node into Queue
void enqueue(struct Queue *q, struct Node *node)
{
    if (q->rear == 99)
    {
        printf("Queue is full!\n");
        return;
    }

    q->rear++;
    q->arr[q->rear] = node;
}

// Remove node from Queue
struct Node* dequeue(struct Queue *q)
{
    if (isEmpty(q))
    {
        return NULL;
    }

    struct Node *temp = q->arr[q->front];

    q->front++;

    return temp;
}

// Level Order Traversal Function
void levelOrder(struct Node *root)
{
    if (root == NULL)
    {
        return;
    }

    struct Queue q;

    initializeQueue(&q);

    // Insert root node into Queue
    enqueue(&q, root);

    while (!isEmpty(&q))
    {
        // Remove front node from Queue
        struct Node *current = dequeue(&q);

        // Print current node data
        printf("%d ", current->data);

        // Insert left child into Queue
        if (current->left != NULL)
        {
            enqueue(&q, current->left);
        }

        // Insert right child into Queue
        if (current->right != NULL)
        {
            enqueue(&q, current->right);
        }
    }
}

// Main Function
int main()
{
    // Creating the Binary Tree

    struct Node *root = createNode(1);

    root->left = createNode(2);
    root->right = createNode(3);

    root->left->left = createNode(4);
    root->left->right = createNode(5);

    root->right->left = createNode(6);
    root->right->right = createNode(7);

    printf("Level Order Traversal: ");

    levelOrder(root);

    return 0;
}
