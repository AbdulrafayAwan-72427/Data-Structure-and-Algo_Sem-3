#include <iostream>
using namespace std;

struct BSTNode {
    int data;
    BSTNode* left;
    BSTNode* right;
};

BSTNode* Insert(BSTNode* root, int data) {
    if (root == NULL) {
        BSTNode* newNode = new BSTNode;
        newNode->data = data;
        newNode->left = NULL;
        newNode->right = NULL;
        return newNode;
    }
    if (data < root->data) {
        root->left = Insert(root->left, data);
    } else if (data > root->data) {
        root->right = Insert(root->right, data);
    }
    return root;
}

void Preorder(BSTNode* root) {
    if (root != NULL) {
        cout << root->data << " ";
        Preorder(root->left);
        Preorder(root->right);
    }
}

void Inorder(BSTNode* root) {
    if (root != NULL) {
        Inorder(root->left);
        cout << root->data << " ";
        Inorder(root->right);
    }
}

void Postorder(BSTNode* root) {
    if (root != NULL) {
        Postorder(root->left);
        Postorder(root->right);
        cout << root->data << " ";
    }
}

int main() {
    BSTNode* root = NULL;
    int values[] = {50, 30, 70, 20, 40, 60, 80, 35, 45};
    int n = sizeof(values) / sizeof(values[0]);

    for (int i = 0; i < n; i++) {
        root = Insert(root, values[i]);
    }

    cout << "Preorder Traversal:" << endl;
    Preorder(root);
    cout << endl << endl;

    cout << "Inorder Traversal:" << endl;
    Inorder(root);
    cout << endl << endl;

    cout << "Postorder Traversal:" << endl;
    Postorder(root);
    cout << endl;

    return 0;
}