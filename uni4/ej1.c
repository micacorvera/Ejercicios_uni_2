//
// Created by WIN10 on 12/9/2025.
//
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

typedef struct {
    char cod[6];
    float precio;
    char desc[31];
    int cant;
    float impTotal;
} producto;

void leerTexto(char[], int);
void cargarVector(producto [], int);
void mostrarVector(producto [], int);
float validarRangoF(int, int);
int validarRango(int, int);
int buscarCharIgual(producto [], char[], int);
void mostrarListado(producto [], int);

int main() {
    int i=0, igual, pos, auxCant;
    producto productos[50];
    char auxDesc[31], auxCod[6];

    srand(time(NULL));
    cargarVector(productos, 50);
    printf("Ingrese el codigo de producto:\n");
    leerTexto(productos[i].cod, 6);
    printf("Ingrese el precio:\n");
    productos[i].precio=validarRangoF(0, 10000);
    fflush(stdin);
    printf("Ingrese la descripcion (maximo 30 caracteres). Ingrese FIN para finalizar\n");
    leerTexto(auxDesc, 31);
    igual=strcmpi(auxDesc, "FIN");
    while(igual!=0 && i<50) {
        strcpy(productos[i].desc, auxDesc);
        printf("Ingrese la cantidad de unidades vendidas el mes anterior:\n");
        productos[i].cant=validarRango(0, 200);
        productos[i].impTotal=productos[i].precio*productos[i].cant;
        printf("Importe total vendido: $%f\n", productos[i].impTotal);
        i++;
        do {
            fflush(stdin);
            printf("Ingrese el codigo de producto:\n");
            leerTexto(auxCod, 6);
            pos=buscarCharIgual(productos, auxCod, 50);
            if (pos!=-1)
                printf("El codigo ya fue ingresado.\n");
        }while (pos!=-1);
        strcpy(productos[i].cod, auxCod);
        printf("Ingrese el precio:\n");
        productos[i].precio=validarRangoF(0, 10000);
        fflush(stdin);
        printf("Ingrese la descripcion (maximo 30 caracteres). Ingrese FIN para finalizar\n");
        leerTexto(auxDesc, 31);
        igual=strcmpi(auxDesc, "FIN");
    }
    printf("Carga completada.\n");
    mostrarVector(productos, 50);
    printf("Ingrese las ventas del mes:\n");
    do {
        printf("Ingrese el codigo del producto:\n");
        fflush(stdin);
        leerTexto(auxCod, 6);
        pos=buscarCharIgual(productos, auxCod, 50);
        if(pos==-1)
            printf("El codigo no existe.\n");
    }while(pos==-1);
    printf("Ingrese la cantidad pedida. Ingrese 0 para finalizar:\n");
    auxCant=validarRango(0, 200);
    while(auxCant!=0) {
        productos[pos].cant=auxCant;
        productos[pos].impTotal=productos[pos].cant*productos[pos].precio;
        do {
            printf("Ingrese el codigo del producto:\n");
            fflush(stdin);
            leerTexto(auxCod, 6);
            pos=buscarCharIgual(productos, auxCod, 50);
            if(pos==-1)
                printf("El codigo no existe.\n");
        }while(pos==-1);
        printf("Ingrese la cantidad pedida. Ingrese 0 para finalizar:\n");
        scanf("%d", &auxCant);
        productos[i].cant=auxCant;
    }
    mostrarListado(productos, 50);
    return 0;
}

void leerTexto (char texto[], int lar){
    int i;
    fgets(texto, lar, stdin);
    i=0;
    while (texto[i]!='\0')
    {
        if (texto[i]=='\n')
            texto[i]='\0';
        else
            i++;
    }
}

void cargarVector(producto lista[], int ce) {
    int i;
    for(i=0; i<ce; i++) {
        strcpy(lista[i].cod, " ");
        strcpy(lista[i].desc, " ");
    }
}

void mostrarVector(producto lista[], int ce) {
    int i;
    for(i=0; i<ce; i++)
        printf("%s\n", lista[i].cod);
}

float validarRangoF(int min, int max) {
    float num;
    do {
        num=rand()%max;
    }while(num<min || num>max);
    printf("%.2f\n", num);
    return num;
}

int buscarCharIgual(producto lista[], char codigo[], int n) {
    int i;
    for (i=0; i < n; i++) {
        if (strcmp(lista[i].cod, codigo) == 0) {
            return i;
        }
    }
    return -1;
}

int validarRango(int min, int max) {
    int num;
    do {
        num=rand()%max;
    }while(num<min || num>max);
    printf("%d\n", num);
    return num;
}

void mostrarListado(producto lista[], int ce) {
    int i=0;
    printf("Descripcion\tCantidad Unidades vendidas\t Importe total vendido\n");
    while(strcmpi(lista[i].desc, " ")!=0 && i<ce) {
        printf("%s\t  %d\t\t\t$%.2f\n", lista[i].desc, lista[i].cant, lista[i].impTotal);
        i++;
    }
}