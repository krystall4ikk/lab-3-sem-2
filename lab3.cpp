#include <iostream>
#include <vector>
#include <string>
#include <windows.h>

std::vector<char> stringToVector(const std::string& str) {
    return std::vector<char>(str.begin(), str.end());
}

int main() {
    // Фиксируем кодировку для русского языка
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::string text = "Привет, мир!";

    std::vector<char> vec = stringToVector(text);

    std::cout << "Исходная строка: " << text << std::endl;
    std::cout << "Вектор размером: " << vec.size() << std::endl;
    std::cout << "Содержимое вектора: ";

    for (char c : vec) {
        std::cout << c << " ";
    }
    std::cout << std::endl;

    return 0;
}