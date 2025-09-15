//
// Created by WIN10 on 12/9/2025.
//
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define size 15


typedef struct {
    int cod;
    float precio;
    int stock;
} medicamento;

int validarRango(int, int);
int validarRangoMan(int, int, int);
float mayorA(int);
void ingreso(medicamento [], int);
float busqueda_medi(medicamento[], int, int);
void informe(medicamento[], int, int);

int main() {
    int medicamentos[size], auxCod;
    float precio;

    srand(time(NULL));
    ingreso(medicamentos, size);
    printf("Ingrese el codigo del medicamento que desee consultar:\n");
    auxCod=validarRangoMan(100, 1000, 0);
    while(auxCod!=0) {
        precio=busqueda_medi(medicamentos, auxCod, size);
        while(precio==-1) {
            printf("El codigo ingresado no existe.");
            printf("Ingrese el codigo del medicamento que desee consultar:\n");
            auxCod=validarRangoMan(100, 1000, 0);
            precio=busqueda_medi(medicamentos, auxCod, size);
        }
        printf("El precio del producto %d es $%f\n", auxCod, precio);
        printf("Ingrese el codigo del medicamento que desee consultar:\n");
        auxCod=validarRangoMan(100, 1000, 0);
    }
    informe(medicamentos, size, 10);
    return 0;
}

int validarRango(int min, int max) {
    int num;
    do {
        num=rand()%max;
    }while(num<min || num>max);
    printf("%d\n", num);
    return num;
}
int validarRangoMan(int min, int max, int igualA) {
    int num;
    do {
        scanf("%d", &num);
        if((num<min || num>max) && num!=igualA)
            printf("Numero invalido.\n");
    }while((num<min || num>max )&& num!=igualA);
    return num;
}
float mayorA(int min) {
    float num;
    do {
        num=rand()%4000;
    }while(num<min);
    printf("$%.2f\n", num);
    return num;
}

void ingreso(medicamento vec [], int ce) {
    int i;
    for(i=0; i<ce; i++) {
        printf("Ingrese el codigo del medicamento:\n");
        vec[i].cod=validarRango(100, 1000);
        printf("Ingrese el precio:\n");
        vec[i].precio=mayorA(0);
        printf("Ingrese el stock\n");
        vec[i].stock=validarRango(0, 100);
    }
}

float busqueda_medi(medicamento lista[], int codigo, int ce) {
    int i;
    float precio;
    for (i=0; i < ce; i++) {
        if (lista[i].cod==codigo && i<ce) {
            precio=lista[i].precio;
            return precio;
        }
    }
    return -1;
}

void informe(medicamento lista[], int ce, int valor) {
      int i;
    printf("Medicamentos con stock inferior a 10 unidades:\n");
    for(i=0; i<ce; i++) {
        if(lista[i].stock<valor)
            printf("%d\n", lista[i].cod);
    }
}