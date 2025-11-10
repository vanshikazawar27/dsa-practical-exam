//Write a program to implement a stack using an array with the following operations:
// POP, PUSH, DISPLAY

#include <iostream>
using namespace std;

#define MAX 5   

class Stack {
    int arr[MAX];  
    int top;       

public:
    Stack() { top = -1; }  

  
    void push(int value) {
        if (top == MAX - 1) {
            cout << "Stack Overflow! Cannot push " << value << endl;
        } else {
            arr[++top] = value;
            cout << value << " pushed into stack.\n";
        }
    }

   
    void pop() {
        if (top == -1) {
            cout << "Stack Underflow! Stack is empty.\n";
        } else {
            cout << arr[top--] << " popped from stack.\n";
        }
    }

    void display() {
        if (top == -1) {
            cout << "Stack is empty.\n";
        } else {
            cout << "Stack elements: ";
            for (int i = top; i >= 0; i--) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Stack s;
    int choice, value;

    do {
        cout << "\n--- Stack Menu ---\n";
        cout << "1. PUSH\n2. POP\n3. DISPLAY\n4. EXIT\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                s.push(value);
                break;

            case 2:
                s.pop();
                break;

            case 3:
                s.display();
                break;

            case 4:
                cout << "Exiting program.\n";
                break;

            default:
                cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 4);

    return 0;
}
