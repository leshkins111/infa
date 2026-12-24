#pragma once

#ifdef PROJECT1_EXPORTS
#define PROJECT1_API __declspec(dllexport)
#else
#define PROJECT1_API __declspec(dllimport)
#endif

extern "C" {
    PROJECT1_API double mx_c(const int* arr, int size);
}