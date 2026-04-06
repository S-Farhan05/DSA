#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left;
    Node *right;
};

int idx = -1;

// Function to build the tree from preorder traversal with -1 as NULL
Node *buildTree(int arr[]) {
    idx++;

    // Base case: -1 means no node (NULL)
    if (arr[idx] == -1) {
        return NULL;
    }

    // Allocate memory and assign data
    Node *root = (Node *)malloc(sizeof(Node));
    root->data = arr[idx];
    root->left = buildTree(arr);   // Recursively build left subtree
    root->right = buildTree(arr);  // Recursively build right subtree

    return root;
}

// Helper function to print tree in preorder (for checking)
void preorder(Node *root) {
    if (root == NULL) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

int main() {
    int arr[] = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};

    Node *Root = buildTree(arr);

    cout << "Preorder traversal: ";
    preorder(Root);
    cout << endl;

    return 0;


//     #include<iostream>
// using namespace std;

// struct Node {
//     int data;
//     Node* Left;
//     Node* Right;
// };

// // Create a new node with given value
// Node* Create_Node(int val) {
//     Node* N = new Node();
//     N->data = val;
//     N->Left = NULL;
//     N->Right = NULL;
//     return N;
// }

// // Dynamically create the tree using user input
// Node* buildTree() {
//     int val;
//     cout << "Enter data (-1 for NULL): ";
//     cin >> val;

//     if (val == -1) return NULL;

//     Node* root = Create_Node(val);

//     cout << "Enter left child of " << val << endl;
//     root->Left = buildTree();

//     cout << "Enter right child of " << val << endl;
//     root->Right = buildTree();

//     return root;
// }

// // Preorder traversal for testing
// void preOrder(Node* root) {
//     if (root != NULL) {
//         cout << root->data << " ";
//         preOrder(root->Left);
//         preOrder(root->Right);
//     }
// }

// int main() {
//     cout << "Build your tree:\n";
//     Node* root = buildTree();

//     cout << "\nPreorder traversal:\n";
//     preOrder(root);
//     return 0;
// }

}
