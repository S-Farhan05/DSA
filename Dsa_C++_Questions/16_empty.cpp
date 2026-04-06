#include<iostream>
using namespace std;

// Simple input: no parentheses, only + - * /, and single-digit numbers
char infix[] = {'3', '+', '4', '*', '5', '\0'}; 

char postfix[100]; // To store converted postfix
char stack[100];   // For operator stack
int top = -1;

// Get operator precedence
int precedence(char op) {
    if(op == '+' || op == '-') return 1;
    if(op == '*' || op == '/') return 2;
    return 0;
}

// Convert infix to postfix
void infixToPostfix() {
    int i = 0, j = 0;
    while(infix[i] != '\0') {
        char ch = infix[i];

        // If it's a number, add to postfix
        if(ch >= '0' && ch <= '9') {
            postfix[j++] = ch;
        }
        // If it's operator
        else {
            while(top != -1 && precedence(stack[top]) >= precedence(ch)) {
                postfix[j++] = stack[top--];
            }
            stack[++top] = ch;
        }
        i++;
    }

    // Pop remaining operators
    while(top != -1) {
        postfix[j++] = stack[top--];
    }
    postfix[j] = '\0'; // End of postfix expression
}

// Evaluate postfix
int evaluatePostfix() {
    int evalStack[100];
    int evalTop = -1;

    int i = 0;
    while(postfix[i] != '\0') {
        char ch = postfix[i];

        // If digit, push its value
        if(ch >= '0' && ch <= '9') {
            evalStack[++evalTop] = ch - '0'; // convert char to int
        }
        // Else it's an operator
        else {
            int b = evalStack[evalTop--];
            int a = evalStack[evalTop--];
            int res = 0;

            if(ch == '+') res = a + b;
            else if(ch == '-') res = a - b;
            else if(ch == '*') res = a * b;
            else if(ch == '/') res = a / b;

            evalStack[++evalTop] = res;
        }
        i++;
    }

    return evalStack[evalTop];
}

int main() {
    infixToPostfix();

    cout << "Postfix Expression: ";
    int i = 0;
    while(postfix[i] != '\0') {
        cout << postfix[i++] << " ";
    }
    cout << endl;

    int result = evaluatePostfix();
    cout << "Evaluated Result: " << result << endl;

    return 0;
}

