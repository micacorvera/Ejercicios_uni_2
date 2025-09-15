//
// Created by WIN10 on 24/8/2025.
//
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define size 10

//prototipos de funciones
int buscar(int[], int, int);
int contarRepetidos(int[], int, int);
void cargarPosiciones(int[], int[], int, int);
void ingresarRandom(int[], int, int);
void mostrarLista(int[], int);
int ingresarNumero(int, int);

int main() {
    int i, vectorNumeros[size], tam, vectorNuevo[tam], numeroIngresado, existeNumero;

    srand(time(NULL));
    ingresarRandom(vectorNumeros, size, 10);
    mostrarLista(vectorNumeros, size);
    numeroIngresado=ingresarNumero(0, 10);
    existeNumero=buscar(vectorNumeros, numeroIngresado, size);
    if(existeNumero!=-1) {
        tam=contarRepetidos(vectorNumeros, numeroIngresado, size);
        //printf("%d\n", tam);
        cargarPosiciones(vectorNumeros, vectorNuevo, size, numeroIngresado);
         mostrarLista(vectorNuevo, tam);
    }else if(existeNumero==-1) {
        printf("El numero no existe en la lista");
    }

    return 0;
}

//funciones
int buscar(int v[], int dato, int ce) {
    int i=0, pos=-1;
    while(pos==-1 && i<=ce) {
        if (v[i]==dato) {
            pos = i;
        } else
            i++;
    }
    return pos;
}
int contarRepetidos(int vec[], int dato, int ce) {
    int i=0, cant=0;
    for(i=0; i<ce; i++) {
        if(vec[i]==dato) {
            cant++;
        }
    }
    return cant;
}
void cargarPosiciones(int vec1[], int vec2[], int ce, int dato) {
    int i, j=0, pos;
    for(i=0; i<ce; i++) {
        if(vec1[i]==dato) {
            pos=i;
            vec2[j]=pos;
            j++;
        }
    }

}
void ingresarRandom(int v[], int ce, int max) {
    int i, aux;
    for(i=0; i<ce; i++) {
        do {
            aux=rand()%max;
        }while(aux<0 || aux>10);
        v[i]=aux;
    }
}
int ingresarNumero(int min, int max) {
    int numero;
    printf("Ingrese un numero del %d al %d\n", min, max);
    scanf("%d", &numero);
    while(numero<min || numero>max) {
        printf("Numero fuera de rango\n");
        printf("Ingrese un numero del %d al %d");
        scanf("%d", &numero);
    }
    return numero;
}
void mostrarLista(int vec[], int ce) {
    int i;
    for(i=0; i<ce; i++) {
        printf("%d\n", vec[i]);
    }
}
