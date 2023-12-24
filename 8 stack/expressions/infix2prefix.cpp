// Reverse infix exp and replce '(' with ')' and vice versa.
// Reverse of post fix exp is prefix exp

#include <bits/stdc++.h>
using namespace std;

// Function to check if the character is an operator
bool isOperator(char c) {
    return (!isalpha(c) && !isdigit(c));
}

int getPriority(char C) {
    if (C == '-' || C == '+')
        return 1;
    else if (C == '*' || C == '/')
        return 2;
    else if (C == '^')
        return 3;
    return 0;
}

string infixToPostfix(string infix) {
    infix = '(' + infix + ')';
    int l = infix.size();
    stack<char> char_stack;
    string output;

    for (int i = 0; i < l; i++) {
        if (isalpha(infix[i]) || isdigit(infix[i]))
            output += infix[i];
        else if (infix[i] == '(')
            char_stack.push('(');
        else if (infix[i] == ')') {
            while (char_stack.top() != '(') {
                output += char_stack.top();
                char_stack.pop();
            }
            char_stack.pop();
        }
        else if (isOperator(char_stack.top())) {
            while (getPriority(infix[i]) < getPriority(char_stack.top())) {
                output += char_stack.top();
                char_stack.pop();
            }
            char_stack.push(infix[i]);
        }
    }
    while (!char_stack.empty()) {
        output += char_stack.top();
        char_stack.pop();
    }
    return output;
}

// Function to convert infix to prefix notation
string infixToPrefix(string infix) {
    // Reverse String and replace ( with ) and vice versa
    // Get Postfix then Reverse Postfix
    int l = infix.size();

    // Reverse infix
    reverse(infix.begin(), infix.end());

    // Replace ( with ) and vice versa
    for (int i = 0; i < l; i++) {
        if (infix[i] == '(')
            infix[i] = ')';
        else if (infix[i] == ')')
            infix[i] = '(';
    }

    string prefix = infixToPostfix(infix);
    cout<<prefix<<endl;
    reverse(prefix.begin(), prefix.end());
    cout<<prefix<<endl;
    return prefix;
}

int main()
{
    string s = ("a+b*(c^d-e)^(f+g*h)-i");
    // prefix = -+a*b^-^cde+f*ghi
    // postfix = abcd^e-fgh*+^*+i-
    cout << infixToPrefix(s) << endl;
    return 0;
}





// #include <iostream>
// #include <stack>
// #include <string>

// // Function to determine the precedence of operators
// int precedence(char op) {
//     if (op == '+' || op == '-')
//         return 1;
//     else if (op == '*' || op == '/')
//         return 2;
//     else if (op == '^')
//         return 3;
//     else
//         return 0;
// }

// // Function to convert infix expression to prefix expression
// std::string infixToPrefix(const std::string& infix) {
//     std::stack<char> stack;
//     std::string prefix;

//     // Iterate through the infix expression from right to left
//     for (int i = infix.length() - 1; i >= 0; i--) {
//         char c = infix[i];

//         if (isalnum(c)) {
//             // Operand: Append to prefix
//             prefix = c + prefix;
//         } else if (c == ')') {
//             // Closing parenthesis: Push to stack
//             stack.push(c);
//         } else if (c == '(') {
//             // Opening parenthesis: Pop operators from stack and append to prefix
//             while (!stack.empty() && stack.top() != ')') {
//                 prefix = stack.top() + prefix;
//                 stack.pop();
//             }

//             // Discard the opening parenthesis
//             if (!stack.empty())
//                 stack.pop();
//         } else {
//             // Operator: Compare precedence and push to stack
//             while (!stack.empty() && precedence(stack.top()) > precedence(c)) {
//                 prefix = stack.top() + prefix;
//                 stack.pop();
//             }
//             stack.push(c);
//         }
//     }

//     // Pop any remaining operators from the stack and append to prefix
//     while (!stack.empty()) {
//         prefix = stack.top() + prefix;
//         stack.pop();
//     }

//     return prefix;
// }

// int main() {
//     std::string infix = "a+b*(c^d-e)^(f+g*h)-i";
//     std::string prefix = infixToPrefix(infix);

//     std::cout << "Infix Expression: " << infix << std::endl;
//     std::cout << "Prefix Expression: " << prefix << std::endl;

//     return 0;
// }