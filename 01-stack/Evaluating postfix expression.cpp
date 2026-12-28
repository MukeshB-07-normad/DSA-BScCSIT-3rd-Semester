
#include<iostream>
#include<string>
#include<cmath>
#include<cctype>
using namespace std;

// Function to PUSH into stack
void push(int stack[], int &top, int value)
{
    if(top == 99) {
        cout << "Stack is full";
    }
    else {
        top++;
        stack[top] = value;
    }
}

// Function to POP from stack
int pop(int stack[], int &top)
{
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

    string postfix;

    cout << "Enter postfix expression: ";
    cin >> postfix;

    int stack[100];
    int top = -1;

    // Traverse postfix expression from LEFT to RIGHT
    for(int i = 0; i < postfix.length(); i++) {

        char ch = postfix[i];

        // If operand, convert into integer and PUSH
        if(isdigit(ch)) {
            push(stack, top, ch - '0');
        }

        // If operator, POP two values and calculate
        else {

            int b = pop(stack, top);
            int a = pop(stack, top);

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

            // PUSH calculated result back into stack
            push(stack, top, result);
        }
    }

    // Display final answer
    cout << "Answer: " << pop(stack, top) << endl;

    return 0;
}
