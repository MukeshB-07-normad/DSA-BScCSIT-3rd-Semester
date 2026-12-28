
#include <iostream>
#include <string>
#include <cctype>
#include <cmath>
using namespace std;

// Function to PUSH value into stack
void push(int stack[], int &top, int value) {
    if(top == 99) {
        cout << "Stack is full\n";
    }
    else {
        top++;
        stack[top] = value;
    }
}

// Function to POP value from stack
int pop(int stack[], int &top) {
    if(top == -1) {
        return -1;
    }
    else {
        int value = stack[top];
        top--;
        return value;
    }
}

int main() {

    string prefix;

    // 1. Take prefix expression as input
    cout << "Enter prefix expression: ";
    cin >> prefix;

    // 2. Create an empty integer stack
    int stack[100];
    int top = -1;

    // 3. Traverse prefix expression from RIGHT to LEFT
    for(int i = prefix.length() - 1; i >= 0; i--) {

        char ch = prefix[i];

        // 4. If operand, convert it into integer and PUSH
        if(isdigit(ch)) {
            push(stack, top, ch - '0');
        }

        // 5. If operator, POP two values and calculate
        else {

            int a = pop(stack, top);
            int b = pop(stack, top);

            int result;

            if(ch == '+') {
                result = a + b;
            }
            else if(ch == '-') {
                result = a - b;
            }
            else if(ch == '*') {
                result = a * b;
            }
            else if(ch == '/') {
                result = a / b;
            }
            else if(ch == '%') {
                result = a % b;
            }
            else if(ch == '^') {
                result = pow(a, b);
            }

            // 6. PUSH the calculated result back into stack
            push(stack, top, result);
        }
    }

    // 7. Final answer remains at the top of stack
    cout << "Answer: " << pop(stack, top) << endl;

    return 0;
}
