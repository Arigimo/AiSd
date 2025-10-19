#include <iostream>
#include <string>

#include "Stack.h"

using namespace std;

Stacker::Stacker(){}

int Stacker::priority_of_operations(char elem)
{
    switch (elem)
    {
    case '-':case '+': return 1;
    case '*':case '/': return 2;
    case 'c':case 's': return 3;
    default: return 0;
    }
}

void Stacker::push(StackPol*& top, int num)
{
    StackPol* new_elem = new StackPol;
    new_elem->num = num;
    new_elem->tail = top;
    top = new_elem;
}
void Stacker::push_op(StackPol*& top, char oper)
{
    StackPol* new_elem = new StackPol;
    new_elem->oper = oper;
    new_elem->tail = top;
    top = new_elem;
}
int Stacker::pop(StackPol*& top)
{
    if (top == nullptr) {
        return '\0';
    }
    StackPol* last_elem = top;
    int popped_num = top->num;
    top = top->tail;
    delete last_elem;
    return popped_num;
   
}
int Stacker::pop_op(StackPol*& top)
{
    if (top == nullptr) {
        return '\0';
    }
    StackPol* last_elem = top;
    char popped_op = top->oper;
    top = top->tail;
    delete last_elem;
    return popped_op;
}

void Stacker::addStack(int num)
{
    Stack* curr = new Stack;
    curr -> data = num;
    if (current)
    {
        curr -> tail = current;
        current = curr;
    }
    else
    {
        current = curr;
    }
    ++len;
}

void Stacker::cinExpression()
{
    system("cls");
    getline(cin, expression);
    
}

void Stacker::reversePol()
{
    StackPol* stack = nullptr;
    output = "";
    for (int i = 0; i < expression.length(); i++)
    {
        char elem = expression[i];
        if (elem == ' ')
        {
            continue;
        }
        
        if (isdigit(elem))
        {
            while (isdigit(expression[i]))
            {
                output += expression[i++];
            }
            output += ' ';
            cout << "Строка сейчас: " << output << endl;
            i--;
        }
        else if (isalpha(elem))
        {
            
        }
        else if (elem == '(') {
            push_op(stack, elem);
        }
        else if (elem == ')') {
            while (stack != nullptr && stack->oper != '(')
            {
                output += pop_op(stack);
                output += ' ';
                cout << "Строка сейчас: " << output << endl;
            }
            pop_op(stack);
        }
        else if (elem == '+' || elem == '-' || elem == '*' || elem == '/')
        {
            while (stack != nullptr && priority_of_operations(stack->oper) >= priority_of_operations(elem))
            {
                output += pop_op(stack);
                output += ' ';
                cout << "Строка сейчас: " << output << endl;
            }
            push_op(stack, elem);
        }
        else if (elem == 'c')
        {
            
        }
    }
    while (stack != nullptr)
    {
        output += pop_op(stack);
        output += ' ';
    }
}
    


int Stacker::getStack()
{
    int num;
    num = current -> data;
    current = current -> tail;
    --len;
    return num;
}

int Stacker::getLen()
{
    int count = 0;
    Stack* curr = current;
    while (curr)
    {
        ++count;
        curr = curr -> tail;
    }
    return count;
}

void Stacker::printExpression()
{
    cout << expression << endl;
}
