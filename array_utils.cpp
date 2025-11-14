#include "array_utils.hpp"
#include <random>
#include <limits>
#include <algorithm>

namespace array_utils {

// Создаёт динамический массив размером N
int* createArray(std::size_t N) {
    if (N == 0) return nullptr;
    return new int[N];
}

// Заполняет массив случайными числами от -50 до 50
void fillRandom(int* arr, std::size_t N) {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(-50, 50);

    for (std::size_t i = 0; i < N; ++i) {
        arr[i] = dis(gen);
    }
}

// Выводит массив на экран
void printArray(const int* arr, std::size_t N) {
    for (std::size_t i = 0; i < N; ++i) {
        std::cout << arr[i] << ' ';
    }
    std::cout << '\n';
}

// Анализ массива: сумма положительных, кол-во отрицательных, индекс максимума
void analyzeArray(const int* arr, std::size_t N,
                  int& sumPos, int& countNeg, std::size_t& idxMax)
{
    sumPos = 0;
    countNeg = 0;
    idxMax = 0;

    if (N == 0) return;

    int maxVal = arr[0];
    for (std::size_t i = 0; i < N; ++i) {
        if (arr[i] > 0) {
            sumPos += arr[i];
        } else if (arr[i] < 0) {
            ++countNeg;
        }

        if (arr[i] > maxVal) {
            maxVal = arr[i];
            idxMax = i;
        }
    }
}

// Создаёт массив только с чётными числами
int* filterEven(const int* src, std::size_t N, std::size_t& newSize) {
    std::size_t count = 0;
    for (std::size_t i = 0; i < N; ++i) {
        if (src[i] % 2 == 0) ++count;
    }

    int* result = (count > 0) ? new int[count] : nullptr;
    newSize = count;

    std::size_t pos = 0;
    for (std::size_t i = 0; i < N; ++i) {
        if (src[i] % 2 == 0) {
            result[pos++] = src[i];
        }
    }
    return result;
}

} // namespace array_utils
