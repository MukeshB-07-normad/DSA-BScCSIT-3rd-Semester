#include <iostream>
#include <string>
#include <cctype>
using namespace std;

// Function to PUSH into stack
void push(char stack[], int &top, char value) {
    if(top == 99) {
        cout << "Stack is full\n";
    }
    else {
        top++;
        stack[top] = value;
    }
}

// Function to POP from stack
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

// Function to check precedence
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

    string infix, prefix = "";

    // 1. Take input
    cout << "Enter expression: ";
    cin >> infix;

    // 2. Create an empty stack
    char stack[100];
    int top = -1;

    // 3. Reverse the infix expression and swap brackets
    string rev = "";

    for(int i = infix.length() - 1; i >= 0; i--) {

        if(infix[i] == '(') {
            rev += ')';
        }
        else if(infix[i] == ')') {
            rev += '(';
        }
        else {
            rev += infix[i];
        }
    }

    // 4. Traverse the reversed expression
    for(int i = 0; i < rev.length(); i++) {

        char ch = rev[i];

        // 5. If operand, add to prefix
        if(isalnum(ch)) {
            prefix += ch;
        }

        // 6. If opening bracket, PUSH
        else if(ch == '(') {
            push(stack, top, ch);
        }

        // 7. If closing bracket, POP
        else if(ch == ')') {

            while(top != -1 && stack[top] != '(') {
                prefix += pop(stack, top);
            }

            if(top != -1) {
                pop(stack, top);
            }
        }

        // 8. If operator
        else {

            while(top != -1 && stack[top] != '(' &&
                  precedence(stack[top]) > precedence(ch)) {

                prefix += pop(stack, top);
            }

            push(stack, top, ch);
        }
    }

    // 9. POP remaining operators
    while(top != -1) {
        prefix += pop(stack, top);
    }

    // 10. Reverse the result
    string result = "";

    for(int i = prefix.length() - 1; i >= 0; i--) {
        result += prefix[i];
    }

    // 11. Display prefix
    cout << "Prefix expression: " << result << endl;

    return 0;
}