#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    // 1. Получаем от пользователя 2 числа
    double a, b;
    cout << "Введите первое число: ";
    cin >> a;
    cout << "Введите второе число: ";
    cin >> b;

    // 2. Выводим среднее арифметическое
    cout << "Среднее арифметическое: " << (a + b) / 2.0 << endl;

    // 3-4. Просим ввести знак операции и сохраняем в переменную
    char op;
    cout << "Введите знак операции (+, -, *, /): ";
    cin >> op;

    /* 5. Реализация через if-else (закомментировано согласно п.6)
    if (op == '+') {
        cout << "Результат: " << a + b << endl;
    } else if (op == '-') {
        cout << "Результат: " << a - b << endl;
    } else if (op == '*') {
        cout << "Результат: " << a * b << endl;
    } else if (op == '/') {
        if (b != 0)
            cout << "Результат: " << a / b << endl;
        else
            cout << "Ошибка: деление на ноль!" << endl;
    } else {
        cout << "Неизвестная операция!" << endl;
    }
    */

    // 6. Реализация через switch-case
    switch (op) {
    case '+':
        cout << "Результат: " << a + b << endl;
        break;
    case '-':
        cout << "Результат: " << a - b << endl;
        break;
    case '*':
        cout << "Результат: " << a * b << endl;
        break;
    case '/':
        if (b != 0)
            cout << "Результат: " << a / b << endl;
        else
            cout << "Ошибка: деление на ноль!" << endl;
        break;
    default:
        cout << "Неизвестная операция!" << endl;
        break;
    }

    return 0;
}