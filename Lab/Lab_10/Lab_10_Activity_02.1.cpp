#include <iostream>
using namespace std;

struct BSTNode
{
    int data;
    BSTNode* left;
    BSTNode* right;
};

// Function to create a new node
BSTNode* CreateNode(int data)
{
    BSTNode* newNode = new BSTNode;

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Function to insert a node into BST
BSTNode* Insert(BSTNode* root, int data)
{
    // If tree is empty, create a new node
    if (root == NULL)
    {
        root = CreateNode(data);
    }

    // If data is smaller, insert into left subtree
    else if (data < root->data)
    {
        root->left = Insert(root->left, data);
    }

    // If data is greater, insert into right subtree
    else if (data > root->data)
    {
        root->right = Insert(root->right, data);
    }

    // If data is equal, do not insert (duplicates not allowed)

    return root;
}

// Display BST using inorder traversal
void Inorder(BSTNode* root)
{
    if (root != NULL)
    {
        Inorder(root->left);
        cout << root->data << " ";
        Inorder(root->right);
    }
}

int main()
{
    BSTNode* root = NULL;
    cout << "Enter the number of nodes to insert: ";
    int n;
    cin >> n;
    int data;
    for (int i = 0; i < n; i++)
    {
        cout << "Enter data for node " << i + 1 << ": ";
        cin >> data;
        root = Insert(root, data);
    }

    cout << "BST Inorder Traversal: ";
    Inorder(root);

    return 0;
}