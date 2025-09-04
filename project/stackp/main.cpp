#include <iostream>
#include <sstream>
#include <cctype>
#include <string>
#include <cmath>
#include <limits>
#include "stacktype.h"

// Include the implementation of the template class
#include "stacktype.cpp"

using namespace std;

int precedence(char op) {
    if (op == '+' || op == '-')
        return 1;
    if (op == '*' || op == '/')
        return 2;
    return 0;
}

string infixToPostfix(string infix) {
    StackType<char> stack;
    string postfix = "";
    for (char& token : infix) {
        if (isspace(token))
            continue;
        if (isdigit(token)) {
            postfix += token;
        }
        else if (token == '(') {
            stack.Push(token);
        }
        else if (token == ')') {
            while (!stack.IsEmpty() && stack.Top() != '(') {
                postfix += stack.Top();
                stack.Pop();
            }
            if (!stack.IsEmpty() && stack.Top() == '(')
                stack.Pop();
            else
                return "Invalid expression";
        }
        else {
            while (!stack.IsEmpty() && precedence(stack.Top()) >= precedence(token)) {
                postfix += stack.Top();
                stack.Pop();
            }
            stack.Push(token);
        }
    }
    while (!stack.IsEmpty()) {
        if (stack.Top() == '(')
            return "Invalid expression";
        postfix += stack.Top();
        stack.Pop();
    }
    return postfix;
}

float evaluatePostfix(string postfix) {
    StackType<float> stack;
    for (char& token : postfix) {
        if (isdigit(token)) {
            stack.Push(token - '0');
        } else {
            if (stack.IsEmpty()) return std::numeric_limits<float>::quiet_NaN();
            float val2 = stack.Top(); stack.Pop();
            if (stack.IsEmpty()) return std::numeric_limits<float>::quiet_NaN();
            float val1 = stack.Top(); stack.Pop();
            switch (token) {
                case '+': stack.Push(val1 + val2); break;
                case '-': stack.Push(val1 - val2); break;
                case '*': stack.Push(val1 * val2); break;
                case '/':
                    if (val2 == 0) return std::numeric_limits<float>::quiet_NaN();
                    stack.Push(val1 / val2);
                    break;
            }
        }
    }
    if (stack.IsEmpty()) return std::numeric_limits<float>::quiet_NaN();
    return stack.Top();
}

bool isValidExpression(const string& infix) {
    int openParentheses = 0;
    bool lastWasOperator = true;  // Start true to prevent leading operators
    for (char token : infix) {
        if (isspace(token)) continue;
        if (isdigit(token)) {
            lastWasOperator = false;
        }
        else if (token == '(') {
            openParentheses++;
        }
        else if (token == ')') {
            openParentheses--;
            if (openParentheses < 0) return false;
        }
        else if (token == '+' || token == '-' || token == '*' || token == '/') {
            if (lastWasOperator) return false;
            lastWasOperator = true;
        }
        else {
            return false;  // Invalid character
        }
    }
    return openParentheses == 0 && !lastWasOperator;
}

int main() {
    string infix;
    cout << "Enter infix expression: ";
    getline(cin, infix);

    if (!isValidExpression(infix)) {
        cout << "Invalid expression" << endl;
        return 0;
    }

    string postfix = infixToPostfix(infix);
    if (postfix == "Invalid expression") {
        cout << postfix << endl;
        return 0;
    }

    float result = evaluatePostfix(postfix);
    if (isnan(result)) {
        cout << "Invalid expression" << endl;
    } else {
        cout << result << endl;
    }

    return 0;
}
