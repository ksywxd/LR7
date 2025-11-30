#include "task1.h"
#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

// Функция проверяет, отрицательное ли число
// Сложность: O(1)
bool isNegative(const string& number) {
    if (number.empty()) return false; // O(1)
    return number[0] == '-'; // O(1)
}

// Функция убирает знак минус у числа
// Сложность: O(n)
string removeSign(const string& number) {
    if (isNegative(number)) { // O(1)
        return number.substr(1); // O(n)
    }
    return number; // O(1)
}

// Функция проверяет, равно ли число нулю
// Сложность: O(n)
bool isZero(const string& number) {
    string numWithoutSign = removeSign(number); // O(n)
    for (int i = 0; i < numWithoutSign.length(); i++) { // Цикл: O(n)
        if (numWithoutSign[i] != '0') return false; // O(1)
    }
    return true; // O(1)
}

// Функция делит число на 2 и возвращает результат
// Сложность: O(n)
string divideByTwo(const string& number) {
    string result; // O(1) - убрана избыточная инициализация
    int carry = 0; // O(1)

    for (int i = 0; i < number.length(); i++) { // Цикл: O(n)
        char digit = number[i]; // O(1)
        int current = carry * 10 + (digit - '0'); // O(1)
        // Явное преобразование для избежания сужающего преобразования
        char digitChar = static_cast<char>((current / 2) + '0'); // O(1)
        result += digitChar; // O(1)
        carry = current % 2; // O(1)
    }

    // Убираем нули в начале
    int start = 0; // O(1)
    while (start < result.length() && result[start] == '0') { // Цикл: O(n)
        start++; // O(1)
    }

    if (start == result.length()) return "0"; // O(1)
    return result.substr(start); // O(n)
}

// Функция возвращает остаток от деления на 2
// Сложность: O(1)
char getRemainder(const string& number) {
    if (number.empty()) return '0'; // O(1)
    char lastDigit = number[number.length() - 1]; // O(1)
    int digitValue = lastDigit - '0'; // O(1)
    // Явное преобразование для избежания сужающего преобразования
    return static_cast<char>((digitValue % 2) + '0'); // O(1)
}

// Функция преобразует десятичное число в двоичное
// Сложность: O(n * log(num))
string toBinary(string number) {
    if (number == "0") return "0"; // O(1)

    string binary; // O(1) - убрана избыточная инициализация

    while (number != "0") { // Цикл: O(log(num))
        binary += getRemainder(number); // O(1)
        number = divideByTwo(number); // O(n)
    }

    // Переворачиваем строку
    reverse(binary.begin(), binary.end()); // O(log(num))

    return binary; // O(1)
}

// Основная функция преобразования в прямой код
// Сложность: O(n * log(num))
string toDirectCode(const string& number) {
    // Определяем знак
    string sign = "0"; // O(1)
    if (isNegative(number)) { // O(1)
        sign = "1"; // O(1)
    }

    // Получаем число без знака
    string numberWithoutSign = removeSign(number); // O(n)

    // Если число ноль
    if (isZero(numberWithoutSign)) { // O(n)
        return sign + "0"; // O(1)
    }

    // Преобразуем в двоичное
    string binary = toBinary(numberWithoutSign); // O(n * log(num))

    // Возвращаем прямой код
    return sign + binary; // O(1)
}

// Функция проверяет правильность ввода
// Сложность: O(n)
bool checkInput(const string& input) {
    if (input.empty()) return false; // O(1)

    // Проверяем первый символ
    if (input[0] != '-' && (input[0] < '0' || input[0] > '9')) {
        return false; // O(1)
    }

    // Проверяем остальные символы
    for (int i = 1; i < input.length(); i++) { // Цикл: O(n)
        if (input[i] < '0' || input[i] > '9') {
            return false; // O(1)
        }
    }

    // Проверяем -0
    if (input == "-0") return false; // O(1)

    return true; // O(1)
}

void task1() {
    string input;

    cout << "Введите число: ";
    cin >> input;

    // Проверяем ввод
    if (!checkInput(input)) { // O(n)
        cout << "Ошибка! Введите целое число." << endl;
        return 1;
    }

    // Преобразуем в прямой код
    string result = toDirectCode(input); // O(n * log(num))

    cout << "Прямой код: " << result << endl;

    return 0;
}