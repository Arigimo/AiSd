#include "Array.h"
#include <iostream>

using namespace std;

int Array::menuArr()
{
    int id;
    cout<<"\n1)Рандомные числа"<<endl;
    cout<<"2)Ручной ввод"<<endl;
    cout<<"Выберите способ заполнения массива:";
    cin>>id;
    return id;
}

void Array::newFill(int newSize)
{
    cout<<"Введите недостающие числа:";
    for (int i = size ; i < newSize; i++ )
    {
        cin >> arr[i];
    }
    cin.ignore();
}

void Array::newRand(int newSize)
{
    for (int i = size; i < newSize; i++ )
    {
        arr[i] = rand() % 10;
    }
}

void Array::randArray ()
{
    for (int i = 0; i < size; ++i)
    {
        arr[i] = rand() % 10;
    }
    printArr();
    
}

void Array::fillArray ()
{
    int num;
    cout<<"Введите "<< size << " чисел в массив:"<<endl;
    for (int i = 0; i < size; ++i)
    {
        cin >> num;
        arr[i] = num % 10;
    }
    printArr();
}

void Array::printArr()
{
    if (arr == nullptr)
    {
        cout << "Сначала создайте массив" << endl;
    }
    else
    {
        cout<<"Итоговый массив:\n[ ";
        for (int i = 0; i < size; ++i)
        {
            cout<<arr[i]<<" ";
        }
        cout<<"]"<<endl;
    }
}

void Array::changeSize()
{
    if(arr == nullptr)
    {
        cout << "Сначала создайте массив" << endl;
        return;
    }
    int newSize, ch;
    cout << "Введите новый размер массива:";
    cin >> newSize;
    if (newSize == size)
    {
        cout << "Массив не изменился";
        return;
    }
    int* temp = new int [newSize];
    if (newSize < size)
    {
        for (int i = 0; i < size; ++i)
        {
            temp[i] = arr[i];
        }
        delete[] arr;
        arr = temp;
        size = newSize;
        printArr();
    }
    else
    {
        for (int i = 0; i < size; i++)
        {
            temp[i] = arr[i];
        }
        delete[] arr;
        arr = temp;
        ch = menuArr();
        switch (ch)
        {
            case 1:
                newRand(newSize);
                break;
            case 2:
                newFill(newSize);
                break;
            default:
                newRand(newSize);
                break;
        }
        
    }
    size = newSize;
    printArr();
}

void Array::createArray()
{
    if (arr != nullptr)
    {
        delete[] arr;
        arr = nullptr;
        size = 0;
    }
    cout << "Введите длинну массива:";
    cin >> size;
    
    arr = new int[size];
    cout << "1)Рандомные числа" << endl;
    cout << "2)Ручной ввод" << endl;
    cout << "Выберите способ заполнения массива:";
    int ch;
    cin >> ch;
    switch (ch) {
        case 1:
            randArray();
            break;
        case 2:
            fillArray();
            break;
        default:
            randArray();
            break;
    }
    
}

