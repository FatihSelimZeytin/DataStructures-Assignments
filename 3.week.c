/*
 * STUDENT NAME:  Fatih Selim Zeytin
 * STUDENT NO:    2110213019
 * HOMEWORK:      3.Week Shunting Yard algoritması ile infix phrase postfix’e cevirme
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int priority(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}

void infixToPostfix(char* infix) {
    char stack[100];
    int top = -1;

    printf("Postfix Result: ");

    for (int i = 0; i < strlen(infix); i++) {
        char c = infix[i];

         if (isalnum(c)) {
            printf("%c", c);
        }
          else if (c == '(') {
            stack[++top] = c;
        }
               else if (c == ')') {
            while (top != -1 && stack[top] != '(') {
                printf("%c", stack[top--]);
            }
            top--;        }
             else {
            while (top != -1 && priority(stack[top]) >= priority(c)) {
                printf("%c", stack[top--]);
            }
            stack[++top] = c;
        }
    }

    while (top != -1) {
        printf("%c", stack[top--]);
    }
    printf("\n");
}

int main() {
    char phrase[] = "a+b*(c-d)";
    printf("Infix: %s\n", phrase);
    infixToPostfix(phrase);
    return 0;
 
}
