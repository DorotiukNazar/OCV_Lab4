#include "quick_sort.h"
#include <utility>

static void quickRec(int arr[], int lo, int hi) {
    if (lo >= hi) return;

    int pivot = arr[lo + (hi - lo) / 2];
    int i = lo, j = hi;
    while (i <= j) {
        while (arr[i] < pivot) i++;
        while (arr[j] > pivot) j--;
        if (i <= j) {
            std::swap(arr[i], arr[j]);
            i++;
            j--;
        }
    }
    quickRec(arr, lo, j);
    quickRec(arr, i, hi);
}

void quickSort(int arr[], int n) {
    if (n > 1) quickRec(arr, 0, n - 1);
}