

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

// ----------------------------------
// 1. INSERTION IN BST
// ----------------------------------

struct Node* insert(struct Node *root, int value)
{
    // If tree is empty, create a new node
    if (root == NULL)
    {
        return createNode(value);
    }

    // If value is smaller, insert in left subtree
    if (value < root->data)
    {
        root->left = insert(root->left, value);
    }

    // If value is greater, insert in right subtree
    else if (value > root->data)
    {
        root->right = insert(root->right, value);
    }

    else
    {
        printf("Duplicate values are not allowed!\n");
    }

    return root;
}

// ----------------------------------
// 2. FIND MINIMUM VALUE NODE
// ----------------------------------

struct Node* findMin(struct Node *root)
{
    while (root != NULL && root->left != NULL)
    {
        root = root->left;
    }

    return root;
}

// ----------------------------------
// 3. DELETION IN BST
// ----------------------------------

struct Node* deleteNode(struct Node *root, int key)
{
    // If tree is empty or key is not found
    if (root == NULL)
    {
        return root;
    }

    // Search in left subtree
    if (key < root->data)
    {
        root->left = deleteNode(root->left, key);
    }

    // Search in right subtree
    else if (key > root->data)
    {
        root->right = deleteNode(root->right, key);
    }

    // Node to be deleted is found
    else
    {
        // Case 1: Node has no child (Leaf Node)
        if (root->left == NULL && root->right == NULL)
        {
            free(root);
            return NULL;
        }

        // Case 2: Node has only right child
        else if (root->left == NULL)
        {
            struct Node *temp = root->right;
            free(root);
            return temp;
        }

        // Case 2: Node has only left child
        else if (root->right == NULL)
        {
            struct Node *temp = root->left;
            free(root);
            return temp;
        }

        // Case 3: Node has two children
        else
        {
            // Find inorder successor
            struct Node *temp = findMin(root->right);

            // Copy successor's data
            root->data = temp->data;

            // Delete inorder successor
            root->right = deleteNode(root->right, temp->data);
        }
    }

    return root;
}

// ----------------------------------
// 4. INORDER TRAVERSAL
// ----------------------------------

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

// ----------------------------------
// 5. PREORDER TRAVERSAL
// ----------------------------------

void preorder(struct Node *root)
{
    if (root == NULL)
    {
        return;
    }

    printf("%d ", root->data);

    preorder(root->left);

    preorder(root->right);
}

// ----------------------------------
// 6. POSTORDER TRAVERSAL
// ----------------------------------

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

// ----------------------------------
// 7. MAIN FUNCTION
// ----------------------------------

int main()
{
    struct Node *root = NULL;

    int choice;
    int value;

    do
    {
        printf("\n\n===== BINARY SEARCH TREE =====\n");

        printf("1. Insert a Node\n");
        printf("2. Delete a Node\n");
        printf("3. Inorder Traversal\n");
        printf("4. Preorder Traversal\n");
        printf("5. Postorder Traversal\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);

                root = insert(root, value);

                printf("Insertion operation completed.\n");
                break;

            case 2:
                printf("Enter value to delete: ");
                scanf("%d", &value);

                if (root == NULL)
                {
                    printf("Tree is empty!\n");
                }
                else
                {
                    root = deleteNode(root, value);
                    printf("Deletion operation completed.\n");
                }
                break;

            case 3:
                printf("Inorder Traversal: ");
                inorder(root);
                break;

            case 4:
                printf("Preorder Traversal: ");
                preorder(root);
                break;

            case 5:
                printf("Postorder Traversal: ");
                postorder(root);
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 6);

    return 0;
}
