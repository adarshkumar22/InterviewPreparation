#include <bits/stdc++.h>
using namespace std;

// AbstractExpression- it has an abstract interpret() method 
// TerminalExpression- concrete classes that implement the AbstractExpression interface.
// NonTerminalExpression- conrete classes that implement the AbstractExpression interface. Handle composite expression
// Context- This may include variables, data structures, or other state information that the interpreter needs to access or modify 
// Client- Responsible for creating the abstract syntax tree and invoking interpret() on tht root
// Interpreter- Manages the context, creates expression objects, and interprets the expression

// Imagine you are traveling to a foreign country where you do not speak the native language. In such a scenario, you may 
// need the assistance of an interpreter to help you communicate effectively with the locals.

class Context {
    // holds global info needed for interpreatation
};

class Expression {
public:
    virtual int interpret(Context& context) = 0;
};

// terminal
class NumberExpression: public Expression {
    int number;
public:
    NumberExpression(int number): number(number) {}
    int interpret(Context& context) override {
        return number;
    }
};

// non-terminal 
class AdditionExpression: public Expression {
    Expression* left, *right;
public: 
    AdditionExpression(Expression* left, Expression* right) : left(left), right(right) {}
    int interpret(Context& context) override {
        return left->interpret(context) + right->interpret(context);
    }
};

class MultiplicationExpression: public Expression {
    Expression *left, *right;
public: 
    MultiplicationExpression(Expression* left, Expression* right) : left(left), right(right) {}
    int interpret(Context& context) override {
        return left->interpret(context) * right->interpret(context);
    }
};

class Interpreter {
    Context* context;
public:
    Interpreter(Context* context) : context(context) {}
    int interpret(const string& expression) {
        Expression* expressionTree = buildExpressionTree(expression);
        int result = expressionTree->interpret(*context);
        return result;
    }

private:
    Expression* buildExpressionTree(const string& expression) {
        return new AdditionExpression(
            new NumberExpression(2), 
            new MultiplicationExpression(
                new NumberExpression(3),
                new NumberExpression(4)
            )
        );
    }
};

int main() {
    string expression = "2+3*4";
    // Client passing the context
    Context* context = new Context();
    Interpreter interpreter(context);
    int result = interpreter.interpret(expression);
    cout<<result<<endl;

    delete context;

    return 0;
}