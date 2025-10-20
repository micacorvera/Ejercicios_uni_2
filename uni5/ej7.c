//
// Created by WIN10 on 10/10/2025.
//
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct {
    int codigo;
    char descripcion[31];
    float precio;
}sProductos;

sProductos cargarCampos();
void leerTexto(char[], int);

int main() {
    sProductos producto, *pProd;

    pProd=&producto;
    srand(time(NULL));
    producto=cargarCampos();

    printf("Codigo: %d\n", (*pProd).codigo);
    printf("Descripcion: %s\n", (*pProd).descripcion);
    printf("Precio: $%f\n", (*pProd).precio);

    printf("Codigo: %d\n", pProd->codigo);
    printf("Descripcion: %s\n", pProd->descripcion);
    printf("Precio: $%f\n", pProd->precio);


    return 0;
}

sProductos cargarCampos() {
    sProductos prod;

    prod.codigo=rand()%1000;
    printf("Codigo: %d\n", prod.codigo);
    printf("Descripcion:\n");
    leerTexto(prod.descripcion, 31);
    prod.precio=rand()%10000;
    printf("Precio: $%f\n", prod.precio);

    return prod;
}

void leerTexto(char texto[], int largo) {
    int i;
    fgets(texto, largo, stdin);
    while(texto[i]!='\0') {
        if(texto[i]=='\n')
            texto[i]='\0';
        else
            i++;
    }
}