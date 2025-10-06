//
// Created by WIN10 on 5/10/2025.
//
#include <stdio.h>

void ingresarXteclado(int *, float *, char *);

int main() {
    int numI;
    float numF;
    char car;

    ingresarXteclado(&numI, &numF, &car);
    printf("Entero: %d\n", numI);
    printf("Real: %f\n", numF);
    printf("Caracter: %c\n", car);

    return 0;
}

void ingresarXteclado(int *pInt, float *pFl, char *pCar) {
    int num1;
    float num2;
    char car;
    printf("Ingrese un numero entero:\n");
    scanf("%d", &num1);
    printf("Ingrese un numero real\n");
    scanf("%f", &num2);
    printf("Ingrese un caracter\n");
    fflush(stdin);
    scanf("%c", &car);
    *pInt=num1;
    *pFl=num2;
    *pCar=car;
}