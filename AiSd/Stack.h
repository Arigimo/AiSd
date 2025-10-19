#pragma once

#include <string>

using namespace std;

class Stacker
{
private:
    struct Stack
    {
        int data;
        Stack* tail = nullptr;
    };
    Stack* current = nullptr;
    int len = 0;
    
    struct StackPol
    {
        char oper;
        int num;
        StackPol* tail = nullptr;
    };
    StackPol* currentChar = nullptr;
    int lenPol = 0;
    
    string expression;
    string output;
    
public:
    Stacker();
    
    void addStack(int num);
    void addStackChar(char sign);
    
    void push(StackPol*& top, int num);
    void push_op(StackPol*& top, char oper);
    int pop(StackPol*& top);
    int pop_op(StackPol*& top);
    
    int priority_of_operations(char elem);
    
    void cinExpression();
    void printExpression();
    void checkExpression();
    void reversePol();
    
    int getStack();
    char getChar();
    
    int getLen();
    int getLenChar();
};
