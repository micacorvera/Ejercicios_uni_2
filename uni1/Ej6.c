//
// Created by WIN10 on 23/8/2025.
//
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define size 13

//Prototipos de funciones
int buscar(int[], int, int);
void ingresarRandom(int[], int, int);
void mostrarLista(int[], int);
int posMinimo(int[], int, int);
void ordenar(int[], int);
int ingresarNumero(int[], int, int, int);
void insertarEnOrden(int[], int, int);

int main() {
    int numeros[size]={0}, auxNumeros, i;
    srand(time(NULL));
    ingresarRandom(numeros, 10, 999);
    ordenar(numeros, size);
    mostrarLista(numeros, size);
    for(i=0; i<3; i++) {
        auxNumeros=ingresarNumero(numeros, size, 0, 999);
        insertarEnOrden(numeros, auxNumeros, size);
    }
    mostrarLista(numeros, size);
    return 0;
}

//Funciones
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

void ingresarRandom(int v[], int ce, int max) {
    int i, aux, pos;
    for(i=0; i<ce; i++) {
        do {
            aux=rand()%max;
            pos=buscar(v, aux, i);
        }while(aux<0 || aux >999 || pos!=-1);
        v[i]=aux;
    }
}

int posMinimo(int v[], int ini, int ce) {
    int i, posMin;
    posMin = ini;
    for(i=ini+1; i<ce; i++) {
        if (v[i] < v[posMin])
            posMin = i;
    }
    return posMin;
}

void ordenar(int vec[], int ce) {
    int i, pmin, aux;
    for(i=0; i<ce-1; i++) {
        pmin = posMinimo(vec, i, ce);
        if(pmin!=i) {
            aux = vec[i];
            vec[i] = vec[pmin];
            vec[pmin] = aux;
        }
    }
}

void mostrarLista(int vec[], int ce) {
    int i;
    for(i=0; i<ce; i++) {
        printf("%d\n", vec[i]);
    }
}

int ingresarNumero(int vec[], int ce, int min, int max) {
    int numero, pos;
    do {
        printf("Ingrese un numero entre %d y %d\n", min, max);
        scanf("%d", &numero);
        pos=buscar(vec, numero, ce);
        if(numero<min || numero>max) {
            printf("Numero invalido\n");
        } else if(pos!=-1) {
            printf("Ese numero ya se encuentra en la lista. Ingrese otro\n");
        }
    }while(numero<min || numero>max || pos!=-1);
    return numero;
}

void insertarEnOrden(int vec[], int dato, int ce) {
    int i=0;
    while(dato>vec[i]){
        if(dato>vec[i]) {
            vec[i-1]=vec[i];
        }
        i++;
    }
    vec[i-1]=dato;
}