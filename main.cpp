#include <iostream>

class Calculator {
public:
    double add() { return num1 + num2; }
    double multiply() { return num1 * num2; }
    double subtract_1_2() { return num1 - num2; }
    double subtract_2_1() { return num2 - num1; }
    double divide_1_2() { return num1 / num2; }
    double divide_2_1() { return num2 / num1; }

    bool set_num1(double num1) {
        if (num1 == 0.0) { return false; }
        else {
            this->num1 = num1;
            return true;
        }
    }
    bool set_num2(double num2) {
        if (num2 == 0.0) { return false; }
        else {
            this->num2 = num2;
            return true;
        }
    }
private:
    double num1{ 0.0 };
    double num2{ 0.0 };
};

int main() {
    setlocale(LC_ALL, "RUSSIAN");
    Calculator c;
    double tempN1{ 0.0 }, tempN2{ 0.0 };
    while (true) {
        bool success{ false };
        while (!success) {
            std::cout << "Введите num1: ";
            std::cin >> tempN1;
            success = c.set_num1(tempN1);
            if (!success) { std::cout << "Неверный ввод!\n"; }
        }
        success = false;
        while (!success) {
            std::cout << "Введите num2: ";
            std::cin >> tempN2;
            success = c.set_num2(tempN2);
            if (!success) { std::cout << "Неверный ввод!\n"; }
        }

        std::cout << "num1 + num2 = " << c.add() << "\n" <<
            "num1 - num2 = " << c.subtract_1_2() << "\n" <<
            "num2 - num1 = " << c.subtract_2_1() << "\n" <<
            "num1 * num2 = " << c.multiply() << "\n" <<
            "num1 / num2 = " << c.divide_1_2() << "\n" <<
            "num2 / num1 = " << c.divide_2_1() << "\n";
    }
}
