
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

// Function to insert a node in BST
struct Node* insert(struct Node *root, int value)
{
    // If tree is empty, create a new node
    if (root == NULL)
    {
        return createNode(value);
    }

    // If value is smaller, go to left subtree
    if (value < root->data)
    {
        root->left = insert(root->left, value);
    }

    // If value is greater, go to right subtree
    else if (value > root->data)
    {
        root->right = insert(root->right, value);
    }

    return root;
}

// Function to search a value in BST
struct Node* search(struct Node *root, int key)
{
    // If tree is empty or value is not found
    if (root == NULL || root->data == key)
    {
        return root;
    }

    // If key is smaller, search left subtree
    if (key < root->data)
    {
        return search(root->left, key);
    }

    // If key is greater, search right subtree
    else
    {
        return search(root->right, key);
    }
}

// Inorder Traversal to display BST
void inorder(struct Node *root)
{
    if (root == NULL)
    {
        return;
    }

    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

// Main Function
int main()
{
    struct Node *root = NULL;
    struct Node *result;
    int key;

    // Inserting values into BST
    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    printf("BST Inorder Traversal: ");
    inorder(root);

    printf("\n\nEnter the value to search: ");
    scanf("%d", &key);

    // Searching the value
    result = search(root, key);

    if (result != NULL)
    {
        printf("\n%d is found in the BST.\n", key);
    }
    else
    {
        printf("\n%d is not found in the BST.\n", key);
    }

    return 0;
}
