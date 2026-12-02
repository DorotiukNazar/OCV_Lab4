#include "utils.h"
#include <iostream>
#include <random>

bool isSorted(const int arr[], int n) {
    for (int i = 1; i < n; i++)
        if (arr[i - 1] > arr[i]) return false;
    return true;
}

void fillRandom(int arr[], int n, int minV, int maxV) {
    static std::mt19937 gen(std::random_device{}());
    std::uniform_int_distribution<int> dist(minV, maxV);
    for (int i = 0; i < n; i++) arr[i] = dist(gen);
}

void printArray(const int arr[], int n) {
    for (int i = 0; i < n; i++) std::cout << arr[i] << ' ';
    std::cout << '\n';
}

void copyArray(const int src[], int dst[], int n) {
    for (int i = 0; i < n; i++) dst[i] = src[i];
}