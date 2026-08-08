#include <iostream>

using namespace std;


struct Node {
    int data;
    Node* next;
};


void printList(Node* n) {
    while (n != nullptr) {
        cout << n->data << " ";
        n = n->next;
    }
    cout << endl;
}

int main() {
    int n;

    cout << "Enter the number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "The number of elements must be greater than 0." << endl;
        return 1;
    }


    Node* head = new Node();
    cout << "Enter data for node 1: ";
    cin >> head->data;
    head->next = nullptr;

    Node* current = head;


    for (int i = 2; i <= n; ++i) {
        Node* newNode = new Node();
        cout << "Enter data for node " << i << ": ";
        cin >> newNode->data;
        newNode->next = nullptr;
        current->next = newNode;
        current = newNode;
    }


    cout << "Linked list: ";
    printList(head);


    current = head;
    while (current != nullptr) {
        Node* nextNode = current->next;
        delete current;
        current = nextNode;
    }

    return 0;
}

