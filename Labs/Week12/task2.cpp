
#include <iostream>
using namespace std;

struct BSTNode
{
    int data;
    BSTNode *left;
    BSTNode *right;
};

// Create a new node
BSTNode *CreateNode(int data)
{
    BSTNode *newNode = new BSTNode;

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Insert a value recursively
BSTNode *Insert(BSTNode *root, int data)
{
    if (root == NULL)
    {
        return CreateNode(data);
    }

    if (data < root->data)
    {
        root->left = Insert(root->left, data);
    }
    else if (data > root->data)
    {
        root->right = Insert(root->right, data);
    }

    return root;
}

// Preorder: Root, Left, Right
void Preorder(BSTNode *root)
{
    if (root == NULL)
        return;

    cout << root->data << " ";
    Preorder(root->left);
    Preorder(root->right);
}

// Inorder: Left, Root, Right
void Inorder(BSTNode *root)
{
    if (root == NULL)
        return;

    Inorder(root->left);
    cout << root->data << " ";
    Inorder(root->right);
}

// Postorder: Left, Right, Root
void Postorder(BSTNode *root)
{
    if (root == NULL)
        return;

    Postorder(root->left);
    Postorder(root->right);
    cout << root->data << " ";
}

// Find the minimum value in a BST
BSTNode *FindMin(BSTNode *root)
{
    while (root->left != NULL)
    {
        root = root->left;
    }

    return root;
}

// Delete a node from BST
BSTNode *Delete(BSTNode *root, int data)
{
    if (root == NULL)
    {
        return root;
    }

    if (data < root->data)
    {
        root->left = Delete(root->left, data);
    }
    else if (data > root->data)
    {
        root->right = Delete(root->right, data);
    }
    else
    {
        // Case 1: No child
        if (root->left == NULL && root->right == NULL)
        {
            delete root;
            return NULL;
        }

        // Case 2: One child
        else if (root->left == NULL)
        {
            BSTNode *temp = root->right;
            delete root;
            return temp;
        }
        else if (root->right == NULL)
        {
            BSTNode *temp = root->left;
            delete root;
            return temp;
        }

        // Case 3: Two children
        BSTNode *temp = FindMin(root->right);

        root->data = temp->data;

        root->right = Delete(root->right, temp->data);
    }

    return root;
}

int main()
{
    BSTNode *root = NULL;

    int values[] = {104, 72, 138, 50, 91, 120, 155, 85};

    for (int i = 0; i < 8; i++)
    {
        root = Insert(root, values[i]);
    }

    cout << "Preorder Traversal: ";
    Preorder(root);

    cout << "\nInorder Traversal: ";
    Inorder(root);

    cout << "\nPostorder Traversal: ";
    Postorder(root);

    root = Delete(root, 50);
    root = Delete(root, 120);
    root = Delete(root, 138);

    cout << "\n\nInorder after deletion: ";
    Inorder(root);

    return 0;
}
