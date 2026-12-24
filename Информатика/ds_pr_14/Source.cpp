#include "Header.h"
#include <ctime>

double mx_c(const int* arr, int size) {
    clock_t st = clock();
    int mx = arr[0];
    for (int i = 1; i < size; ++i) {
        if (arr[i] > mx) mx = arr[i];
    }
    clock_t en = clock();
    return static_cast<double>(en - st) / CLOCKS_PER_SEC;
}