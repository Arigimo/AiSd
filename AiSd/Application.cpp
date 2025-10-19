#include <iostream>

#include "Array.h"
#include "Application.h"
#include "List.h"
#include "Stack.h"

using namespace std;

Application::Application(){}


int Application::prog()
{
    while (true)
    {
        switch (menu())
        {
            case 0:
                return 0;
                break;
            case 1:
                arr.createArray();
                break;
            case 2:
                arr.changeSize();
                break;
            case 3:
                arr.printArr();
                break;
            case 4:
                list.createList();
                break;
            case 5:
                list.fillList();
            case 6:
                list.showList();
                break;
            case 7:
                switch (menuStack())
                {
                    case 1:
                        cout << "Введите новое значение:";
                        int num;
                        cin >> num;
                        stack.addStack(num);
                        break;
                    case 2:
                        if (stack.getLen())
                        {
                            cout << "Взятое из стека число:";
                            cout << stack.getStack() << endl;
                        }
                        else
                        {
                            cout << "Стек пуст!!!" << endl;
                        }
                        break;
                    default:
                        cout << "Введено некоректное значение" << endl;
                        break;
                }
            case 8:
                switch (menuPol())
                {
                    case 1:
                        expression.cinExpression();
                        break;
                        
                    default:
                        break;
                }
                break;
            default:
                break;
        }
    }
    return 0;
}

int Application::menuPol()
{
    int id;
    cout << "1)Ввести выражение" << endl;
    cout << "2) " << endl;
    cout << "3) " << endl;
    cout << ":";
    cin >> id;
    return id;
}

int Application::menu()
{
    int id;
    cout << "\n1)Создать динамический массив"<<endl;
    cout << "2)Изменить размер динамического массива"<<endl;
    cout << "3)Вывести массив"<<endl;
    cout << "4)Создать двусвязный список"<<endl;
    cout << "5)Заполнить список" << endl;
    cout << "6)Вывести двусвязный список"<<endl;
    cout << "7)Работа со стеком"<<endl;
    cout << "8)Обратная польская нотация" << endl;
    cout << "Выберите номер задачи:";
    cin>>id;
    return id;
}

int Application::menuStack()
{
    int id;
    cout << "1)Добавить данные в стек" << endl;
    cout << "2)Взять данные из стека" << endl;
    cout << "Выберите задачу:";
    cin >> id;
    return id;
}
