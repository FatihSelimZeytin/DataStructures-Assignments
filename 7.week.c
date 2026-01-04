/*
 * STUDENT NAME:  Fatih Selim Zeytin
 * STUDENT NO:    2110213019
 * HOMEWORK:      7.Week Array addition or subtraction
 */

#include <stdio.h>


void insert(int arr[], int *n, int element, int pos) {
    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = element;
    (*n)++;
}


void delete(int arr[], int *n, int pos) {
    for (int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
}


int main() {
    int arr[100] = {10, 20, 30, 40, 50};
    int n = 5;
    insert(arr, &n, 25, 2);
    delete(arr, &n, 3);

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
 
