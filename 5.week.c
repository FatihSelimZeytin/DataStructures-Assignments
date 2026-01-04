/*
 * STUDENT NAME:  Fatih Selim Zeytin
 * STUDENT NO:    2110213019
 * HOMEWORK:      5.Week  Double Linked list addition, subtraction and traversal
 */

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next, *prev;
};

void insertAfter(struct Node* prev_node, int data) {
    if (prev_node == NULL) return;
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = data;
    new_node->next = prev_node->next;
    new_node->prev = prev_node;
    if (prev_node->next != NULL)
        prev_node->next->prev = new_node;
    prev_node->next = new_node;
}

void deleteNode(struct Node** head, struct Node* del) {
    if (*head == NULL || del == NULL) return;
    if (*head == del) *head = del->next;
    if (del->next != NULL) del->next->prev = del->prev;
    if (del->prev != NULL) del->prev->next = del->next;
    free(del);
}

void traverse(struct Node* head) {
    struct Node* last;
    printf("Forward: ");
    while (head != NULL) {
        printf("%d ", head->data);
        last = head;
        head = head->next;
    }
    printf("\nBackward: ");
    while (last != NULL) {
        printf("%d ", last->data);
        last = last->prev;
    }
    printf("\n");
}

int main() {
    struct Node* head = (struct Node*)malloc(sizeof(struct Node));
    head->data = 10;
    head->prev = NULL;
    head->next = NULL;

    insertAfter(head, 20);
    insertAfter(head, 15);
    
    printf("After Addition:\n");
    traverse(head);

    deleteNode(&head, head->next); 
    
    printf("\nAfter Deletion:\n");
    traverse(head);

    return 0;
}
