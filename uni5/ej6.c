//
// Created by WIN10 on 5/10/2025.
//
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void cargarVector(int [], int);
void mostrar(int [], int);
int *buscarMax(int *, int);
int buscarPos(int *, int *, int);

int main() {
    int vec[10]={0}, *pMax, pos, *pVec;

    printf("%p\n", pVec);
    pVec=&vec[0];
    srand(time(NULL));
    cargarVector(vec, 10);
    mostrar(vec, 10);
    pMax=buscarMax(pVec, 10);
    pos=buscarPos(pVec, pMax, 10);
    printf("El mayor numero es %d, de la posicion %d", *pMax, pos+1);

    return 0;
}

void cargarVector(int *v, int ce) {
    int i;
    for(i=0; i<ce; i++) {
        *(v+i)=rand()%1000;
    }
}

void mostrar(int v[], int ce) {
    int i;
    for(i=0; i<ce; i++) {
        printf("%d\n", *(v+i));
    }
}

int *buscarMax(int *dir1, int ce) {
    int i, *pMax;
    pMax=dir1;
    for(i=0; i<ce; i++) {
        if(*pMax<*(dir1+i))
            pMax=dir1+i;
    }
    return pMax;
}

int buscarPos(int *pVec, int *pValor, int ce) {
    int i=0, pos=-1;
    while(i<ce && pos==-1) {
        if(*(pVec+i)==*pValor)
            pos=i;
        else
            i++;
    }
    return pos;
}
