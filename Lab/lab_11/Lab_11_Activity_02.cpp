#include <iostream>
using namespace std;

// Structure of an Expression Tree Node
struct Node
{
    char data;       // Stores operand or operator
    Node* left;      // Pointer to the left child
    Node* right;     // Pointer to the right child
};

// Stack Implementation Using an Array
// The stack stores addresses (pointers) of tree nodes
Node* s[50];
int top = -1;        // Initially, the stack is empty


// PUSH FUNCTION
// Inserts a new node pointer onto the top of the stack
void push(Node* n)
{
    top++;           // Move top to the next position
    s[top] = n;      // Store the node pointer
}


// POP FUNCTION
// Removes and returns the top node pointer from the stack
Node* pop()
{
    Node* temp = s[top];  // Store the top node pointer
    top--;                // Move top one position down
    return temp;          // Return the removed node pointer
}


// CHECK OPERATOR FUNCTION
// Checks whether the given character is a binary operator
bool isOperator(char ch)
{
    if (ch == '+' || ch == '-' ||
        ch == '*' || ch == '/')
    {
        return true;      // Character is an operator
    }

    return false;         // Character is an operand
}


// CONSTRUCT EXPRESSION TREE FUNCTION
// Converts a postfix expression into an expression tree
Node* constructTree(char postfix[])
{
    // Read the postfix expression from left to right
    for (int i = 0; postfix[i] != '\0'; i++)
    {
        char ch = postfix[i];  // Get the current character

        // CASE 1: If the current character is an operand
        if (!isOperator(ch))
        {
            // Create a new node for the operand
            Node* newNode = new Node;

            newNode->data = ch;       // Store operand in node
            newNode->left = NULL;     // No left child
            newNode->right = NULL;    // No right child

            // Push the operand node onto the stack
            push(newNode);
        }

        // CASE 2: If the current character is an operator
        else
        {
            // Create a new node for the operator
            Node* newNode = new Node;

            newNode->data = ch;       // Store operator in node

            // First POP: Attach the popped node as right child
            newNode->right = pop();

            // Second POP: Attach the popped node as left child
            newNode->left = pop();

            // Push the complete operator subtree onto the stack
            push(newNode);
        }
    }

    // At the end, the stack contains only the root node
    // Pop and return the root of the expression tree
    return pop();
}


// INORDER TRAVERSAL FUNCTION
// Displays the expression tree in infix notation
void inorder(Node* root)
{
    // Base case: If the node is NULL, stop recursion
    if (root == NULL)
        return;

    // Print opening bracket before processing an operator
    if (isOperator(root->data))
        cout << "(";

    // Step 1: Visit the left subtree
    inorder(root->left);

    // Step 2: Print the current node's data
    cout << root->data;

    // Step 3: Visit the right subtree
    inorder(root->right);

    // Print closing bracket after processing an operator
    if (isOperator(root->data))
        cout << ")";
}


// MAIN FUNCTION
int main()
{
    // Given postfix expression
    char postfix[] = "ab+cde+**";

    // Construct the expression tree from postfix expression
    Node* root = constructTree(postfix);

    // Display the equivalent infix expression
    cout << "Infix Expression: ";

    inorder(root);

    return 0;
}