#pragma once

#include "List.h"
#include "Array.h"
#include "Stack.h"

class Application
{
private:
    Array arr;
    Lister list;
    Stacker stack;
    Stacker stackChar;
    Stacker expression;
    
public:
    Application();
    int prog();
    int menu();
    int menuStack();
    int menuPol();
    
};
