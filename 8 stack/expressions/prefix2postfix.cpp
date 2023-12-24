// CPP Program to convert prefix to postfix
#include <iostream>
#include <stack>
using namespace std;

// function to check if character is operator or not
bool isOperator(char x) {
	switch (x) {
	case '+':
	case '-':
	case '/':
	case '*':
    case '^':
		return true;
	}
	return false;
}

// Convert prefix to Postfix expression
string preToPost(string pre_exp) {
	stack<string> s;
	int length = pre_exp.size();

	// reading from right to left
	for (int i = length - 1; i >= 0; i--) {
		// check if symbol is operator
		if (isOperator(pre_exp[i])) {
			// pop two operands from stack
			string op1 = s.top();
			s.pop();
			string op2 = s.top();
			s.pop();
			// concat the operands and operator
			string temp = op1 + op2 + pre_exp[i];
			// Push string temp back to stack
			s.push(temp);
		}
		else {
			// push the operand to the stack
			// convert char into string
			// to_string takes an integer
			char curChar = pre_exp[i];
			// string ch = to_string(curChar); X
			// string ch = curChar; X
			// string ch = "" + curChar; X
			// string ch = curChar + ""; X

			string way1 = ""; way1 += curChar;
			string way2 = string(1, curChar); // 1 means number of copy of curChar
			s.push(way2);
		}
	}
	// stack contains only the Postfix expression
	return s.top();
}

int main() {
	string pre_exp = "-+a*b^-^cde+f*ghi";
    // postfix = abcd^e-fgh*+^*+i-
	cout << "Postfix : " << preToPost(pre_exp);
	return 0;
}
