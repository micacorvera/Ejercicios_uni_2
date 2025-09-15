//
// Created by WIN10 on 22/8/2025.
//
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define size 6

//----Prototipos de funciones---->
int ingresarDatosRango(int, int, int);
int buscar(int[], int, int);
int ingresarDatosRango(int, int, int);
void ordenar(int [], int[], int);
void mostrarListas(int[], int[], int);

int main() {
    int i=0, dni[size], notas[size]={0}, auxNotas, auxDNI, existeIgual;
    srand(time(NULL));
    printf("Cargar notas de los alumnos.\n Ingrese un DNI negativo para finalizar\n");
    auxDNI=ingresarDatosRango(40000000, 50000000, 0);
    existeIgual = buscar(dni, auxDNI, size);
    while (existeIgual!=-1) {
        printf("El dni ya fue cargado. Ingrese otro\n");
        printf("%d", i);
        auxDNI=ingresarDatosRango(40000000, 50000000, 0);
        existeIgual = buscar(dni, auxDNI, i);
    }
    while(auxDNI>0 && i<size) {
        dni[i]=auxDNI;
        auxNotas=ingresarDatosRango(0, 10, 0);
        notas[i]=auxNotas;
        printf("%d\n", i);
        i++;
        auxDNI=ingresarDatosRango(40000000, 50000000, 0);
        existeIgual = buscar(dni, auxDNI, size);
        while (existeIgual!=-1) {
            printf("El dni ya fue cargado. Ingrese otro\n");
            printf("%d", i);
            auxDNI=ingresarDatosRango(40000000, 50000000, 0);
            existeIgual = buscar(dni, auxDNI, i);
        }
    }
    printf("Carga finalizada\n");
    ordenar(notas, dni, i);
    mostrarListas(dni, notas, i);
    return 0;
}

//--------Funciones--------->

int buscar(int v[], int dato, int ce) {
    int i=0, pos=-1;
    while(pos==-1 && i<ce) {
        if (v[i]==dato) {
            pos = i;
        } else
            i++;
    }
    return pos;
}

int ingresarDatosRango(int min, int max, int desigual) {
    int numero;
    printf("Ingrese un numero entre %d y %d\n", min, max);
    scanf("%d", &numero);
    while((numero<min || numero>max) && numero>desigual) {
        printf("Numero no valido\n");
        printf("Ingrese un numero entre %d y %d\n", min, max);
        scanf("%d", &numero);
    }
    return numero;
}
void ordenar(int vec1[], int vec2[], int ce) {
    int i, j, aux;
    for(i=0; i<ce-1; i++)
        for(j=0; j<ce-1-i; j++) {
            if(vec1[j] < vec1[j+1]) {
                aux=vec1[j];
                vec1[j] = vec1 [j+1];
                vec1[j+1] = aux;

                aux=vec2[j];
                vec2[j] = vec2[j+1];
                vec2[j+1]= aux;
            }
        }
}
void mostrarListas(int vec1[], int vec2[], int ce) {
    int i;
    printf("DNI del alumno\t\tNota\n");
    for(i=0; i<ce; i++) {
        printf("%d\t\t%d\n",vec1[i], vec2[i]);
    }
}
