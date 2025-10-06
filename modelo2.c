//
// Created by WIN10 on 28/9/2025.
//
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void cargarVector(int[], int);
void INTERCALAR(int[], int[], int[], int);
void mostrarVector(int[], int);

int main() {
    int vec1[50], vec2[50], vec3[100];

    srand(time(NULL));
    cargarVector(vec1, 50);
    cargarVector(vec2, 50);
    printf("Vector 1:\n");
    mostrarVector(vec1, 50);
    printf("Vector 2: \n");
    mostrarVector(vec2, 50);

    INTERCALAR(vec1, vec2, vec3, 100);

    printf("Vector 3:\n");
    mostrarVector(vec3, 100);


}

void cargarVector(int vec[], int ce) {
    int i;
    for(i=0; i<ce; i++)
        vec[i]=rand()%1000;
}

void INTERCALAR(int v1[], int v2[], int vi[], int ce) {
    int i;
    for(i=0; i<ce; i++) {
        if(i%2==0)
            vi[i]=v1[i/2];
        else if(i%2!=0)
            vi[i]=v2[i/2];
    }
}

void mostrarVector(int vec[], int ce) {
    int i;
    for(i=0; i<ce; i++)
        printf(" %d, ", vec[i]);
    printf("\n");
}