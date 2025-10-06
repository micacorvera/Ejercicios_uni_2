//
// Created by WIN10 on 5/10/2025.
//
#include <stdio.h>


void cargarVector(int [], int);
void mostrar(int [], int);
int *buscar(int *, int, int);

int main() {
    int vec[10]={0}, *p, num;

    printf("%p\n", &vec[0]);
    cargarVector(vec, 10);
    mostrar(vec, 10);
    do {
        printf("Ingrese el numero que quiera buscar:\n");
        scanf("%d", &num);
        p=buscar(&vec[0], num, 10);
        printf("direccion: %p\n", p);
        printf("Posicion del vector: %d\n", *p);
    }while(num>0);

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

int *buscar(int *dir, int valor, int ce) {
    int i=0, *p;
    p=NULL;
    while(i<ce && p==NULL) {
        if(*(dir+i)==valor)
            p=dir+i;
        else
            i++;
    }
    printf("%p: %d\n", p, *p);
    return p;
}