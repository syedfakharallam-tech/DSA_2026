
#include <iostream>
using namespace std;

struct BSTNode
{
    int data;
    BSTNode* left;
    BSTNode* right;
};

// Create a new node
BSTNode* CreateNode(int data)
{
    BSTNode* newNode = new BSTNode;

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Insert a value recursively
BSTNode* Insert(BSTNode* root, int data)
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
void Preorder(BSTNode* root)
{
    if (root == NULL)
        return;

    cout << root->data << " ";
    Preorder(root->left);
    Preorder(root->right);
}

// Inorder: Left, Root, Right
void Inorder(BSTNode* root)
{
    if (root == NULL)
        return;

    Inorder(root->left);
    cout << root->data << " ";
    Inorder(root->right);
}

// Postorder: Left, Right, Root
void Postorder(BSTNode* root)
{
    if (root == NULL)
        return;

    Postorder(root->left);
    Postorder(root->right);
    cout << root->data << " ";
}

int main()
{
    BSTNode* root = NULL;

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

    return 0;
}
