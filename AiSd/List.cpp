#include <iostream>

#include "List.h"

using namespace std;



Lister::Lister(){}

int Lister::getLen() {return length;}

void Lister::fillList()
{
    int ch;
    cout << ":";
    cin >> ch;
    switch (ch)
    {
        case 1:
            fillByHand();
            break;
        case 2:
            fillRand();
            break;
        default:
            fillRand();
            break;
    }
    showList();
}

void Lister::fillByHand()
{
    int num, id = 1;
    List* curr = list;
    while (curr)
    {
        cout << "Введите " << id << " член списка:";
        cin >> num;
        curr -> data = num % 10;
        curr = curr -> tail;
        ++id;
    }
    cout << endl;
}

void Lister::fillRand()
{
    List* curr = list;
    while (curr)
    {
        curr -> data = rand() % 10;
        curr = curr -> tail;
    }
    cout << endl;
}

void Lister::showList()
{
    cout << "Ваш список:" <<endl;
    List* curr = list;
    while (curr != nullptr)
    {
        cout << " [" << curr->data << "] ";
        if(curr -> tail) cout << "->";
        curr = curr->tail;
    }
    cout << endl;
}

void Lister::createList()
{
    cout << "Введите длинну списка:";
    cin >> length;
    List *curr = 0, *next = 0;
    for (int i = 0; i<length; ++i)
    {
        curr = new List;
        curr -> tail = next;
        curr -> data = rand() % 10;
        if (next) next -> head = curr;
        next = curr;
    }
    curr -> head = nullptr;
    list = curr;
}
