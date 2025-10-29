#include <iostream>
using std::cin;
using std::cout;
using std::endl;

class Calculator {
private:
    double num1{}, num2{};

public:
    double add() {
        return (num1 + num2);
    }
    double multiply() {
        return (num1 * num2);
    }
    double subtract_1_2() {
        return (num1 - num2);
    }
    double subtract_2_1() {
        return (num2 - num1);
    }
    double divide_1_2() {
        return (num1 / num2);
    }
    double divide_2_1() {
        return (num2 / num1);
    }
    bool set_num1(double num1) {
        if (num1 == 0) {
            cout << "Неверный ввод!" << endl;
            return false;
        }
        else
            this->num1 = num1;
        return true;
    }
    bool set_num2(double num2) {
        if (num2 == 0) {
            cout << "Неверный ввод!" << endl;
            return false;
        }
        else
            this->num2 = num2;
        return true;
    }
};

void printResult(Calculator& exampleRef);

int main()
{
    setlocale(LC_ALL, "RU");

    Calculator objCalc;
    double num{};
    
    while (true)
    {
        do {
            cout << "Введите num1: ";
            cin >> num;
        } while (!objCalc.set_num1(num));
        
        
        do {
            cout << "Введите num2: ";
            cin >> num;
        } while (!objCalc.set_num2(num));

        printResult(objCalc);
    }
}

void printResult(Calculator& objectRef)
{
    cout << "num1 + num2 = " << objectRef.add() << endl;
    cout << "num1 - num2 = " << objectRef.subtract_1_2() << endl;
    cout << "num2 - num1 = " << objectRef.subtract_2_1() << endl;
    cout << "num1 * num2 = " << objectRef.multiply() << endl;
    cout << "num1 / num2 = " << objectRef.divide_1_2() << endl;
    cout << "num2 / num1 = " << objectRef.divide_2_1() << endl;
}