#pragma once

class Lister
{
private:
    struct List
    {
        int data = 0;
        List *head = nullptr;
        List *tail = nullptr;
    };
    List *list = nullptr;
    int length = 0;
    
public:
    Lister();
    void createList();
    void showList();
    void fillList();
    void fillByHand();
    void fillRand();
    int getLen();

};
