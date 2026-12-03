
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

// Postorder Traversal Function
void postorder(struct Node *root)
{
    if (root == NULL)
    {
        return;
    }

    postorder(root->left);

    postorder(root->right);

    printf("%d ", root->data);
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

    printf("Postorder Traversal: ");

    postorder(root);

    return 0;
}
