//
// Created by WIN10 on 31/8/2025.
//
#include <stdio.h>
#include <stdlib.h>
#define col 15
#define fil 5
#define expensas 1000

//prototipos
void iniciarMatriz(char[][col], int, int);
void mostrarMatriz(char[][col], int, int);
int validarRango(int, int, int);

int main() {
    char departamentos[fil][col];
    int piso, depto;
    float totalRec=0;

    iniciarMatriz(departamentos, fil, col);
    printf("Ingrese el piso:\n");
    piso=validarRango(1, 5, 99);
    while(piso!=99) {
        printf("Ingrese el numero de departamento:\n");
        do {

            depto=validarRango(1, 15, 15);
            if(departamentos[piso-1][depto-1]==' ')
                printf("El departamento %d ya pagó, ingrese otro numero\n", depto);
        }while(departamentos[piso-1][depto-1]==' ');
        departamentos[piso-1][depto-1]=' ';
        totalRec+=expensas;

        printf("Ingrese el piso:\n");
        piso=validarRango(1, 5, 99);
    }
    printf("Carga finalizada\n");
    printf("\tTotal recaudado: $%f\t\n", totalRec);
    printf("\tDepartamentos deudores:\n");
    mostrarMatriz(departamentos, fil, col);

    return 0;
}
//funciones
void iniciarMatriz(char mat[][col], int f, int c) {
    int i, j;
    for(i=0; i<f; i++) {
        for(j=0; j<c; j++) {
            mat[i][j]='X';
        }
    }
}
void mostrarMatriz(char mat[][col], int f, int c) {
    int i, j, k;
    printf("       ");
    for(k=0; k<c; k++)
        printf(" Dto%d ", k+1);
    printf("\n");
    for(i=0; i<f; i++) {
        printf("Piso %d  ", i+1);
        for(j=0; j<c; j++)
            printf("  %c   ",mat[i][j]);
        printf("\n");
    }
}
int validarRango(int min, int max, int igualA) {
    int num;
    do {
        printf("Ingrese un numero entre %d y %d o igual a %d\n", min, max, igualA);
        scanf("%d", &num);
        if((num<min || num>max) && num!=igualA) {
            printf("Numero invalido\n");
        }
    }while((num<min || num>max) && num!=igualA);
    return num;
}