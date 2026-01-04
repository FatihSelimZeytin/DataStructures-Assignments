/*
 * STUDENT NAME:  Fatih Selim Zeytin
 * STUDENT NO:    2110213019
 * HOMEWORK:      2.Week Hanoi Homework
 */


#include <stdio.h>

void hanoi(int n, char source, char target, char temporary) {
    if (n == 1) {
        printf("Disk 1: %c -> %c\n", source, target);
        return;
    }
    hanoi(n - 1, source, temporary, target);
    printf("Disk %d: %c -> %c\n", n, source, target);
    hanoi(n - 1, temporary, target, source);
}

int main() {
    int n;
    printf("Enter the number of disks: ");
    scanf("%d", &n);
    hanoi(n, 'A', 'C', 'B');
    return 0;

}
