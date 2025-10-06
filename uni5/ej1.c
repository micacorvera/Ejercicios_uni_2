//
// Created by WIN10 on 5/10/2025.
//
#include <stdio.h>

int main() {
    int var, *pun;

    pun=&var;
    *pun=10;

    printf("direccion de variable: %p\n", &var);
    printf("direccion del puntero: %p\n", &pun);
    printf("conenido de la variable: %d\n", var);
    printf("contenido de la variable mediante puntero: %d\n", *pun);
    printf("contenido del puntero: %p\n", pun);
    return 0;
}