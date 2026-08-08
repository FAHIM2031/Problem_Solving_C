///stack push pop show quit EASYYYYYYYYYYYYYYYYYYYYYYYYY
///limited size
#include <iostream>
using namespace std;

int stack[100], n, top = -1;

void push();
void pop();
void show();

int main() {
    int choice = 0;
    cout << "Enter the number of elements in the stack: ";
    cin >> n;

    while (choice != 4) {
        cout<<endl;
        cout << "Choose one from the below options..." << endl;
        cout << "1. Push\n2. Pop\n3. Show\n4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                push();
                break;
            }
            case 2: {
                pop();
                break;
            }
            case 3: {
                show();
                break;
            }
            case 4: {
                cout << "Exiting...." << endl;
                break;
            }
            default: {
                cout << "Please enter a valid choice" << endl;
            }
        }
    }

    return 0;
}

void push() {
    int val;
    if (top == n - 1) {
        cout << "Overflow" << endl;
    } else {
        cout << "Enter the value: ";
        cin >> val;
        top = top + 1;
        stack[top] = val;
    }
}

void pop() {
    if (top == -1) {
        cout << "Underflow" << endl;
    } else {
        top = top - 1;
    }
}

void show() {
    if (top == -1) {
        cout << "Stack is empty" << endl;
    } else {
        cout << "Stack elements are:" <<" ";
        for (int i = top; i >= 0; i--) {
            cout << stack[i] <<" ";
        }
    }
    cout<<endl;
}
