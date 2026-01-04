/*
 * STUDENT NAME:  Fatih Selim Zeytin
 * STUDENT NO:    2110213019
 * HOMEWORK:      6.Week  Circle Linkled list addition, subtraction and traversal 
 */

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void traverse(struct Node* last) {
    if (last == NULL) return;
    struct Node* temp = last->next;
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != last->next);
    printf("\n");
}

void insertAfter(struct Node* last, int data, int item) {
    if (last == NULL) return;
    struct Node *temp = last->next;
    do {
        if (temp->data == item) {
            struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
            newNode->data = data;
            newNode->next = temp->next;
            temp->next = newNode;
            if (temp == last) last = newNode;
            return;
        }
        temp = temp->next;
    } while (temp != last->next);
}

void deleteNode(struct Node** last, int key) {
    if (*last == NULL) return;
    struct Node *curr = (*last)->next, *prev = *last;
    while (1) {
        if (curr->data == key) {
            if (curr == *last && curr->next == *last) {
                free(curr);
                *last = NULL;
            } else {
                prev->next = curr->next;
                if (curr == *last) *last = prev;
                free(curr);
            }
            return;
        }
        if (curr == *last) break;
        prev = curr;
        curr = curr->next;
    }
}

int main() {
    struct Node* last = (struct Node*)malloc(sizeof(struct Node));
    last->data = 10;
    last->next = last;

    insertAfter(last, 20, 10);
    insertAfter(last, 30, 20);
    printf("Liste: ");
    traverse(last);
    deleteNode(&last, 20);
    printf("After Deleting 20: ");
    traverse(last);

    return 0;
}
 
