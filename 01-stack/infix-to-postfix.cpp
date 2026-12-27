#include <iostream>
#include <string>
#include <cctype>
using namespace std;

// Function to PUSH operator into stack
void push(char stack[], int &top, char value) {
    if(top == 99) {
        cout << "Stack is full\n";
    }
    else {
        top++;
        stack[top] = value;
    }
}

// Function to POP operator from stack
char pop(char stack[], int &top) {
    if(top == -1) {
        return '\0';
    }
    else {
        char value = stack[top];
        top--;
        return value;
    }
}

// Function to check operator precedence
int precedence(char op) {
    if(op == '^') {
        return 3;
    }
    else if(op == '*' || op == '/' || op == '%') {
        return 2;
    }
    else if(op == '+' || op == '-') {
        return 1;
    }
    else {
        return 0;
    }
}

int main() {

    string infix, postfix = "";

    // 1. Take input
    cout << "Enter expression: ";
    cin >> infix;

    // 2. Create an empty stack
    char stack[100];
    int top = -1;

    // 3. Traverse the expression
    for(int i = 0; i < infix.length(); i++) {

        char ch = infix[i];

        // 4. If operand, add to postfix
        if(isalnum(ch)) {
            postfix += ch;
        }

        // 5. If opening bracket, PUSH
        else if(ch == '(') {
            push(stack, top, ch);
        }

        // 6. If closing bracket, POP
        else if(ch == ')') {

            while(top != -1 && stack[top] != '(') {
                postfix += pop(stack, top);
            }

            if(top != -1) {
                pop(stack, top);
            }
        }

        // 7. If operator
        else {

            while(top != -1 && stack[top] != '(' &&
                  (precedence(stack[top]) > precedence(ch) ||
                  (precedence(stack[top]) == precedence(ch) && ch != '^'))) {

                postfix += pop(stack, top);
            }

            push(stack, top, ch);
        }
    }

    // 8. POP remaining operators
    while(top != -1) {
        postfix += pop(stack, top);
    }

    // 9. Display result
    cout << "Postfix expression: " << postfix << endl;

    return 0;
}