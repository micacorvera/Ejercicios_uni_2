//
// Created by WIN10 on 5/10/2025.
//
#include <stdio.h>

int main() {
    int num1, num2, *p1, *p2, suma;

    printf("Numero 1:\n");
    scanf("%d", &num1);
    printf("Numero 2:\n");
    scanf("%d", &num2);
    p1=&num1;
    p2=&num2;

    printf("Suma de n1+n2: %d\n", *p1+*p2);

    return 0;
}