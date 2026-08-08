#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* createList(int n) {
    if (n <= 0) return nullptr;

    Node* head = new Node();
    cout << "Enter value for node 1: ";
    cin >> head->data;
    head->next = nullptr;

    Node* current = head;
    for (int i = 2; i <= n; ++i) {
        Node* newNode = new Node();
        cout << "Enter value for node " << i << ": ";
        cin >> newNode->data;
        newNode->next = nullptr;

        current->next = newNode;
        current = newNode;
    }
    return head;
}

void printList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

void deleteList(Node* head) {
    Node* current = head;
    Node* nextNode = nullptr;
    while (current != nullptr) {
        nextNode = current->next;
        delete current;
        current = nextNode;
    }
}

void addAtBeginning(Node*& head, int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

void addAtEnd(Node*& head, int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = nullptr;
    if (head == nullptr) {
        head = newNode;
        return;
    }
    Node* current = head;
    while (current->next != nullptr) {
        current = current->next;
    }
    current->next = newNode;
}

void deleteNode(Node*& head, int value) {
    if (head == nullptr) return;

    if (head->data == value) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* current = head;
    while (current->next != nullptr && current->next->data != value) {
        current = current->next;
    }

    if (current->next == nullptr) {
        cout << "Value " << value << " not found in the list." << endl;
        return;
    }

    Node* temp = current->next;
    current->next = current->next->next;
    delete temp;
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    Node* head = createList(n);

    printList(head);

    int value;
    cout << "Enter value to add at the beginning: ";
    cin >> value;
    addAtBeginning(head, value);
    printList(head);

    cout << "Enter value to add at the end: ";
    cin >> value;
    addAtEnd(head, value);
    printList(head);

    cout << "Enter value to delete: ";
    cin >> value;
    deleteNode(head, value);
    printList(head);

    deleteList(head);

    return 0;
}
