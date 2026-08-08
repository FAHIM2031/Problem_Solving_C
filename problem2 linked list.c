#include<bits/stdc++.h>

using namespace std;

// Define a Node structure
struct Node {
    int data;
    Node* next;
};

// Function to print the linked list
void printList(Node* n) {
    while (n != nullptr) {
        cout << n->data << " ";
        n = n->next;
    }
    cout << endl;
}

int main() {
    // Create three nodes
    Node* head = new Node();
    Node* second = new Node();
    Node* third = new Node();

    // Initialize node data
    head->data = 1; // Assign data to first node
    head->next = second; // Link first node with second

    second->data = 2; // Assign data to second node
    second->next = third; // Link second node with third

    third->data = 3; // Assign data to third node
    third->next = nullptr; // End of list

    // Print the linked list
    cout << "Linked list: ";
    printList(head);

    // Clean up memory
    delete head;
    delete second;
    delete third;

    return 0;
}

