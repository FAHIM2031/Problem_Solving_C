#include <iostream>
using namespace std;


struct Node {
    int data;
    Node* left;
    Node* right;
};


void inorderTraversal(Node* root) {
    if (root == nullptr)
        return;


    inorderTraversal(root->left);


    cout << root->data << " ";


    inorderTraversal(root->right);
}

Node* newNode(int data) {
    Node* node = new Node();
    node->data = data;
    node->left = nullptr;
    node->right = nullptr;
    return node;
}


Node* buildTree() {
    int value;
    cout << "Enter value for the root node: ";
    cin >> value;
    Node* root = newNode(value);

    cout << "Enter value for the left child of " << root->data << ": ";
    cin >> value;
    root->left = newNode(value);

    cout << "Enter value for the right child of " << root->data << ": ";
    cin >> value;
    root->right = newNode(value);

    cout << "Enter value for the left child of " << root->left->data << ": ";
    cin >> value;
    root->left->left = newNode(value);

    cout << "Enter value for the right child of " << root->left->data << ": ";
    cin >> value;
    root->left->right = newNode(value);

    return root;
}

int main() {

    Node* root = buildTree();


    cout << "In-order traversal: ";
    inorderTraversal(root);
    cout << endl;

    return 0;
}
