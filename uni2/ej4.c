//
// Created by WIN10 on 30/8/2025.
//
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define col 10
#define fil 15

//prototipos de funciones
void iniciarMatriz(int [][col], int, int);
void mostrarMatriz(int [][col], int, int);
int validarRango(int, int, int);
int buscarIgualA(int[][col], int, int);
void sumarColumnas(int[][col], int, int, int[]);
void mostrarVector(int[], int);
int buscarMayor(int[], int);
void mostrarMayor(int[], int, int);

int main() {
    int cantPasajes[fil][col], codAgencia, codTour, auxPasajes, totalPasajes[fil]={0}, existe, mayorVenta;

    srand(time(NULL));
    iniciarMatriz(cantPasajes, fil, col);
    codAgencia=validarRango(1, 15, 0);
    while(codAgencia!=0) {
        codTour=validarRango(1, 10, 1);
        existe=buscarIgualA(cantPasajes, codAgencia, codTour);
        while(existe!=-1){
            codAgencia=validarRango(1, 15, 0);
            codTour=validarRango(1, 10, 1);
            existe=buscarIgualA(cantPasajes, codAgencia, codTour);
        };
        auxPasajes=validarRango(0, 20, 0);
        cantPasajes[codAgencia-1][codTour-1]=auxPasajes;
       //empieza de nuevo el ciclo
        codAgencia=validarRango(1, 15, 0);
    }
    printf("Carga finalizada\n");
    mostrarMatriz(cantPasajes, fil, col);
    sumarColumnas(cantPasajes, fil, col, totalPasajes);
    mostrarVector(totalPasajes, 15);
    mayorVenta=buscarMayor(totalPasajes, 15);
    mostrarMayor(totalPasajes, 15, mayorVenta);

    return 0;
}

//funciones
void iniciarMatriz(int mat[][col], int f, int c) {
    int i, j;
    for(i=0; i<f; i++) {
        for(j=0; j<c; j++) {
            mat[i][j]=0;
        }
    }
}
void mostrarMatriz(int mat[][col], int f, int c) {
    int i, j, k;
    printf("Tour: \t   ");
    for(k=0; k<c; k++) {
        printf(" %d ", k+1);
    }
    printf("\n");
    for(i=0; i<f; i++) {
        printf("Sucursal %d: ", i+1);
        for(j=0; j<c; j++) {
            printf("%d  ", mat[i][j]);
        }
        printf("\n");
    }
}
int validarRango(int min, int max, int igual) {
    int num;
    do {
        num=rand()%max;
    }while((num<min || num>max ) && num!=igual);
    return num;
}
int buscarIgualA(int mat[][col], int f, int c) {
    int repetido=-1;
    if(mat[f-1][c-1]==0) {
        repetido=-1;
    } else
        repetido=mat[f-1][c-1];
    return repetido;
}
void sumarColumnas(int mat[][col], int f, int c, int vec[]) {
    int suma=0, i, j;
    for(i=0; i<f; i++) {
        for(j=0; j<c; j++) {
            suma+=mat[i][j];
        }
        vec[i]=suma;
        suma=0;
    }
}
void mostrarVector(int vec[], int ce) {
    int i;
    for(i=0; i<ce; i++) {
        printf("%d\n", vec[i]);
    }
}
int buscarMayor(int vec[], int ce) {
    int i, mayor=vec[0];
    for(i=1; i<ce; i++) {
        if(vec[i]>mayor)
            mayor=vec[i];
    }
    return mayor;
}
void mostrarMayor(int vec[], int ce, int mayor) {
    int i;
    printf("El mayor valor es %d y se repite en las sucursales:\n", mayor);
    for(i=0; i<ce; i++) {
        if(vec[i]==mayor)
            printf("%d, ", i+1);
    }
}
