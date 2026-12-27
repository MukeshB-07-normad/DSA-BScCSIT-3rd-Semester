#include<iostream>
using namespace std;

void push(int stack[], int &top, int value) {
    if(top == 4) {
        cout << "Stack is full\n";
    } else {
        top++;
        stack[top] = value;
        cout << value << " pushed into stack\n";
    }
}

void pop(int stack[], int &top) {
    if(top == -1) {
        cout << "Stack is empty\n";
    } else {
        cout << stack[top] << " popped out\n";
        top--;
    }
}

void peek(int stack[], int &top) {
    if(top == -1) {
        cout << "Stack is empty\n";
    } else {
        cout << "Value = " << stack[top] << endl;
    }
}

void display(int stack[], int &top) {
    if(top == -1) {
        cout << "Stack is empty\n";
    } else {
        for(int i = top; i >= 0; i--) {
            cout << stack[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    int stack[5];
    int top = -1;
    int choice, value;

    do {
        cout << "\n===== MAIN MENU =====" << endl;
        cout << "1. PUSH" << endl;
        cout << "2. POP" << endl;
        cout << "3. PEEK" << endl;
        cout << "4. DISPLAY" << endl;
        cout << "5. EXIT" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                cout << "Enter value: ";
                cin >> value;
                push(stack, top, value);
                break;

            case 2:
                pop(stack, top);
                break;

            case 3:
                peek(stack, top);
                break;

            case 4:
                display(stack, top);
                break;

            case 5:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while(choice != 5);

    return 0;
}