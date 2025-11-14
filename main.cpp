#include <iostream>
#include <limits>
#include "array_utils.hpp"

using namespace array_utils;

int main() {
    std::size_t N;

    // Ввод и проверка N
    std::cout << "Введите размер массива N (N > 0): ";
    while (!(std::cin >> N) || N == 0) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Ошибка! Введите положительное целое число: ";
    }

    // Создаём исходный массив
    int* source = createArray(N);
    if (!source) {
        std::cerr << "Не удалось выделить память!\n";
        return 1;
    }

    // Заполняем случайными числами
    fillRandom(source, N);

    // Выводим исходный массив
    std::cout << "\nИсходный массив:\n";
    printArray(source, N);

    // Анализ
    int sumPos = 0;
    int countNeg = 0;
    std::size_t idxMax = 0;

    analyzeArray(source, N, sumPos, countNeg, idxMax);

    std::cout << "\nАнализ:\n";
    std::cout << "Сумма положительных элементов: " << sumPos << '\n';
    std::cout << "Количество отрицательных элементов: " << countNeg << '\n';
    std::cout << "Индекс максимального элемента: " << idxMax 
              << " (значение = " << source[idxMax] << ")\n";

    // Создаём массив чётных чисел
    std::size_t evenSize = 0;
    int* evenArr = filterEven(source, N, evenSize);

    // Выводим новый массив
    std::cout << "\nМассив только с чётными числами (размер = " << evenSize << "):\n";
    if (evenSize > 0) {
        printArray(evenArr, evenSize);
    } else {
        std::cout << "(пусто)\n";
    }

    // Освобождаем память
    delete[] source;
    delete[] evenArr;

    std::cout << "\nПамять освобождена. Программа завершена.\n";
    return 0;
}
