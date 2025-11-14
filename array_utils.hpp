#ifndef ARRAY_UTILS_HPP
#define ARRAY_UTILS_HPP

#include <cstddef>
#include <iostream>

namespace array_utils {

// Создаёт динамический массив размером N
int* createArray(std::size_t N);

// Заполняет массив случайными числами от -50 до 50
void fillRandom(int* arr, std::size_t N);

// Выводит массив на экран
void printArray(const int* arr, std::size_t N);

// Находит: сумму положительных, количество отрицательных и индекс максимального элемента
void analyzeArray(const int* arr, std::size_t N,
                  int& sumPos, int& countNeg, std::size_t& idxMax);

// Создаёт новый массив только с чётными числами (newSize — размер результата)
int* filterEven(const int* src, std::size_t N, std::size_t& newSize);

} // namespace array_utils

#endif // ARRAY_UTILS_HPP
