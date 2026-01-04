/*
 * STUDENT NAME:  Fatih Selim Zeytin
 * STUDENT NO:    2110213019
 * HOMEWORK:      4.Week Max, Min Heap
 */

#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void maxHeapify(int arr[], int n, int i) {
    int Max = i; 
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[Max])
        Max = left;

    if (right < n && arr[right] > arr[Max])
        Max = right;

    if (Max != i) {
        swap(&arr[i], &arr[Max]);
        maxHeapify(arr, n, Max);
    }
}

void buildMaxHeap(int arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--) {
        maxHeapify(arr, n, i);
    }
}

void arrayPrint(int arr[], int n) {
    for (int i = 0; i < n; ++i)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int array[] = {12, 11, 13, 5, 6, 7};
    int n = sizeof(array) / sizeof(array[0]);

    printf("Original Array: ");
    arrayPrint(array, n);

    buildMaxHeap(array, n);

    printf("Max Heap Structure: ");
    arrayPrint(array, n);

    return 0;
}
