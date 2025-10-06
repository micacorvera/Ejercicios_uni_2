//
// Created by WIN10 on 5/10/2025.
//
#include <stdio.h>

void cargarVector(int [], int);
void mostrar(int [], int);

int main() {
    int vec[10];

    cargarVector(vec, 10);
    mostrar(vec, 10);

    return 0;
}

void cargarVector(int v[], int ce) {
    int i;
    for(i=0; i<ce; i++) {
        printf("Numero %d\n", i+1);
        scanf("%d", v+i);
    }
}

void mostrar(int v[], int ce) {
    int i;
    for(i=0; i<ce; i++) {
        printf("%d\n", *(v+i));
    }
}