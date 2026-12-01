
#include <iostream>
#include <limits>
using namespace std;

// Structure for a BST node
struct Node {
    int data;
    Node* left;
    Node* right;
};

// Create a new node
Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->left = nullptr;
    newNode->right = nullptr;
    return newNode;
}

// 1. Recursive insertion
Node* insert(Node* root, int value) {
    if (root == nullptr) {
        return createNode(value);
    }

    if (value < root->data) {
        root->left = insert(root->left, value);
    }
    else if (value > root->data) {
        root->right = insert(root->right, value);
    }
    // Duplicate values are ignored
    return root;
}

// 2. Recursive search
bool search(Node* root, int value) {
    if (root == nullptr)
        return false;

    if (root->data == value)
        return true;

    if (value < root->data)
        return search(root->left, value);

    return search(root->right, value);
}

// 3. Inorder: Left, Root, Right
void inorder(Node* root) {
    if (root == nullptr)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// 4. Preorder: Root, Left, Right
void preorder(Node* root) {
    if (root == nullptr)
        return;

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

// 5. Postorder: Left, Right, Root
void postorder(Node* root) {
    if (root == nullptr)
        return;

    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

// 6. Find minimum
Node* findMin(Node* root) {
    if (root == nullptr || root->left == nullptr)
        return root;

    return findMin(root->left);
}

// 7. Find maximum
Node* findMax(Node* root) {
    if (root == nullptr || root->right == nullptr)
        return root;

    return findMax(root->right);
}

// 8. Calculate height (number of levels)
int height(Node* root) {
    if (root == nullptr)
        return 0;

    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    return 1 + (leftHeight > rightHeight
                    ? leftHeight : rightHeight);
}

// 9. Count total nodes
int countNodes(Node* root) {
    if (root == nullptr)
        return 0;

    return 1 + countNodes(root->left)
             + countNodes(root->right);
}

// 10. Count leaf nodes
int countLeafNodes(Node* root) {
    if (root == nullptr)
        return 0;

    if (root->left == nullptr &&
        root->right == nullptr)
        return 1;

    return countLeafNodes(root->left)
         + countLeafNodes(root->right);
}

// Free allocated memory recursively
void deleteTree(Node* root) {
    if (root == nullptr)
        return;

    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

int main() {
    Node* root = nullptr;
    int choice, value;

    do {
        cout << "\n===== BINARY SEARCH TREE MENU =====\n";
        cout << "1. Insert Node\n";
        cout << "2. Search Node\n";
        cout << "3. Inorder Traversal\n";
        cout << "4. Preorder Traversal\n";
        cout << "5. Postorder Traversal\n";
        cout << "6. Find Minimum\n";
        cout << "7. Find Maximum\n";
        cout << "8. Calculate Height\n";
        cout << "9. Count Total Nodes\n";
        cout << "10. Count Leaf Nodes\n";
        cout << "11. Exit\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Enter a number.\n";
            cin.clear();
            cin.ignore(
                numeric_limits<streamsize>::max(), '\n'
            );
            continue;
        }

        switch (choice) {
        case 1:
            cout << "Enter value to insert: ";
            if (!(cin >> value)) {
                cout << "Invalid value.\n";
                cin.clear();
                cin.ignore(
                    numeric_limits<streamsize>::max(), '\n'
                );
                break;
            }
            if (search(root, value)) {
                cout << "Value already exists.\n";
            } else {
                root = insert(root, value);
                cout << "Node inserted successfully.\n";
            }
            break;

        case 2:
            cout << "Enter value to search: ";
            if (!(cin >> value)) {
                cout << "Invalid value.\n";
                cin.clear();
                cin.ignore(
                    numeric_limits<streamsize>::max(), '\n'
                );
                break;
            }
            cout << (search(root, value)
                        ? "Value found!\n"
                        : "Value not found!\n");
            break;

        case 3:
            cout << "Inorder: ";
            inorder(root);
            cout << "\n";
            break;

        case 4:
            cout << "Preorder: ";
            preorder(root);
            cout << "\n";
            break;

        case 5:
            cout << "Postorder: ";
            postorder(root);
            cout << "\n";
            break;

        case 6: {
            Node* minimum = findMin(root);
            if (minimum)
                cout << "Minimum: "
                     << minimum->data << "\n";
            else
                cout << "Tree is empty.\n";
            break;
        }

        case 7: {
            Node* maximum = findMax(root);
            if (maximum)
                cout << "Maximum: "
                     << maximum->data << "\n";
            else
                cout << "Tree is empty.\n";
            break;
        }

        case 8:
            cout << "Height: " << height(root) << "\n";
            break;

        case 9:
            cout << "Total Nodes: "
                 << countNodes(root) << "\n";
            break;

        case 10:
            cout << "Leaf Nodes: "
                 << countLeafNodes(root) << "\n";
            break;

        case 11:
            cout << "Exiting program.\n";
            break;

        default:
            cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 11);

    deleteTree(root);
    return 0;
}
