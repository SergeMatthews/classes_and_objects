#include <iostream>
#include <string>
#include <windows.h>
using std::cout;
using std::cin;
using std::endl;

class Counter {
private:
    int counter{1};
    
public:
    Counter() {}
    Counter(int init) : counter(init) {}
    void Increment() {
        counter++;
    }
    void Decrement() {
        counter--;
    }
    void CounterShow() {
        cout << counter << endl;
    }
};

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::string command{};
    cout << "Вы хотите указать начальное значение счётчика? Введите да или нет: ";
    cin >> command;

    int init{};
    if (command == "да") {
        cout << "Введите начальное значение счётчика: ";
        cin >> init;
    }
   
    Counter objCount = (command == "да") ? Counter(init) : Counter();


    do {
        cout << "Введите команду ('+', '-', '=', или 'x'): ";
        cin >> command;
        if (command == "+")
            objCount.Increment();
        else if (command == "-")
            objCount.Decrement();
        else if (command == "=")
            objCount.CounterShow();
    } while (command != "x" && command != "X" && command != "х" && command != "Х");
    cout << "До свидания!" << endl;

    SetConsoleCP(866);
    SetConsoleOutputCP(866);

    return EXIT_SUCCESS;
}


