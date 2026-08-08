#include <iostream>
#include <cstdlib>

class StackNode {
public:
    int data;
    StackNode* next;

    StackNode(int value) {
        data = value;
        next = nullptr;
    }
};

class Stack {
private:
    StackNode* top;

public:
    Stack() {
        top = nullptr;
    }


    void push(int value) {
        StackNode* newNode = new StackNode(value);
        if (!newNode) {
            std::cout << "Heap Overflow" << std::endl;
            return;
        }
        newNode->next = top;
        top = newNode;
        std::cout << value << " pushed into stack" << std::endl;
    }


    void pop() {
        if (top == nullptr) {
            std::cout << "Stack Underflow" << std::endl;
            return;
        }
        StackNode* temp = top;
        top = top->next;
        std::cout << temp->data << " popped from stack" << std::endl;
        delete temp;
    }


    void view() {
        if (top == nullptr) {
            std::cout << "Stack is empty" << std::endl;
            return;
        }
        StackNode* temp = top;
        std::cout << "Stack elements: ";
        while (temp != nullptr) {
            std::cout << temp->data << " ";
            temp = temp->next;
        }
        std::cout << std::endl;
    }


    void quit() {
        std::cout << "Exiting..." << std::endl;
        exit(0);
    }
};

int main() {
    Stack stack;
    int choice, value;

    while (true) {
        std::cout << "\nChoose an operation:\n";
        std::cout << "1. Push\n2. Pop\n3. View\n4. Quit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
        case 1:
            std::cout << "Enter value to push: ";
            std::cin >> value;
            stack.push(value);
            break;
        case 2:
            stack.pop();
            break;
        case 3:
            stack.view();
            break;
        case 4:
            stack.quit();
            break;
        default:
            std::cout << "Invalid choice, please try again." << std::endl;
        }
    }

    return 0;
}
