/*
 * STUDENT NAME:  Fatih Selim Zeytin
 * STUDENT NO:    2110213019
 * HOMEWORK:      10.Week Tree creation using array.
 */

#include <stdio.h>

#define MAX 15

void insertNode(int tree[], int *n, int data) {
    if (*n >= MAX) {
        return;
    }
    tree[*n] = data;
    (*n)++;
}

void printNodes(int tree[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Node %d: %d", i, tree[i]);
        
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int parent = (i - 1) / 2;

        if (left < n) printf(" | Left Child: %d", tree[left]);
        if (right < n) printf(" | Right Child: %d", tree[right]);
        if (i > 0) printf(" | Parent: %d", tree[parent]);
        
        printf("\n");
    }
}

int main() {
    int tree[MAX];
    int n = 0;

    insertNode(tree, &n, 10); 
    insertNode(tree, &n, 20);
    insertNode(tree, &n, 30); 
    insertNode(tree, &n, 40); 
    insertNode(tree, &n, 50);

    printNodes(tree, n);

    return 0;
}
