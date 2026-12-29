#include <iostream>
using namespace std;

// 10-11. Функция: 0 при n <= 0, иначе сумма от 1 до n.
// Параметр по умолчанию = 1 (п.11).
int sumToNumber(int n = 1) {
    if (n <= 0) return 0;
    int sum = 0;
    for (int i = 1; i <= n; i++) sum += i;
    return sum;
}

// 12-13. Функция с 4 параметрами, 2 последних — по ссылке.
void calc(int a, int b, int& sumResult, int& prodResult) {
    sumResult = a + b;   // в первую ссылку — сумму
    prodResult = a * b;  // во вторую ссылку — произведение
}

int main() {
    setlocale(LC_ALL, "Russian");

    // 1. Двумерный массив 2x3
    int arr2d[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    // 2. Сумма всех чисел двумерного массива
    int totalSum = 0;
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 3; j++)
            totalSum += arr2d[i][j];
    cout << "Сумма всех чисел массива: " << totalSum << endl;  // 21

    // 3. Одномерный массив из 3 элементов
    int colSums[3] = { 0, 0, 0 };

    // 4. Заполняем суммами столбцов
    for (int j = 0; j < 3; j++)
        for (int i = 0; i < 2; i++)
            colSums[j] += arr2d[i][j];

    // 5. Вывод одномерного массива
    cout << "Суммы столбцов: ";
    for (int j = 0; j < 3; j++) cout << colSums[j] << " ";
    cout << endl;  // 5 7 9

    // 6. Переменная float
    float value = 20.84f;

    // 7. Две ссылки на неё
    float& ref1 = value;
    float& ref2 = value;

    // 8. Меняем значение через ссылку
    ref1 = 100.5f;

    // 9. Проверяем — все изменились
    cout << "value=" << value << ", ref1=" << ref1 << ", ref2=" << ref2 << endl;

    // 10. Проверка функции
    cout << "sumToNumber(4)  = " << sumToNumber(4) << endl;   // 10
    cout << "sumToNumber(-5) = " << sumToNumber(-5) << endl;  // 0
    cout << "sumToNumber(0)  = " << sumToNumber(0) << endl;   // 0

    // 11. Вызов без параметра (по умолчанию 1)
    cout << "sumToNumber()   = " << sumToNumber() << endl;    // 1

    // 12-14. Функция с параметрами по ссылке
    int x = 3, y = 4;
    int sumRes = 0, prodRes = 0;
    calc(x, y, sumRes, prodRes);
    cout << "После calc(3, 4): сумма=" << sumRes
        << ", произведение=" << prodRes << endl;  // 7 и 12

    // 15. Переменная любого типа
    int outerVar = 42;
    cout << "outerVar = " << outerVar << endl;

    // 16. Цикл: выводим outerVar 3 раза
    for (int i = 0; i < 3; i++) {
        cout << "outerVar: " << outerVar << endl;

        // 17. Переменная внутри цикла
        int innerVar = i * 10;

        // 18. Выводим innerVar 3 раза
        for (int k = 0; k < 3; k++)
            cout << "innerVar: " << innerVar << endl;

        // ⚠️ Раскомментируй строку ниже — компилятор выдаст ошибку,
        //    т.к. innerVar объявлена внутри блока и вне его не видна:
        // cout << innerVar << endl;
    }

    // ⚠️ Здесь тоже ошибка компиляции:
    // cout << innerVar << endl;
    // error: 'innerVar' was not declared in this scope

    return 0;
}