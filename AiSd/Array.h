#pragma once

class Array
{
private:
    int size = 0;
    int* arr = nullptr;
    
public:
    void createArray();
    
    void randArray();
    void fillArray();
    
    void newRand(int newSize);
    void newFill(int newSize);
    
    void changeSize();
    void printArr();
    
    int menuArr();
    
};
