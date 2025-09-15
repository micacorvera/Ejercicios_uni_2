#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 10

//prototipos de funciones
int buscar(int[], int, int);
void IngresaCodigos(int[], int, int);
void mostrarCodigos(int[], int);
int ingresarDatosRango(int, int, int);
int ingresarDatoMayor(int);
void mostrarListas(int[], int[], int);
int menorValor(int[], int);
void mostarMenorValor(int[], int[], int, int);
int mayorValor(int[], int);
void mostrarMayorValor(int[], int[], int, int);

//main
int main(){
    int i, codigos[SIZE], cantidad[SIZE]={0}, minVal, maxVal, existeCodigo, auxCodigo, auxCant, buscarIgual;

    srand(time(NULL));
    printf("Codigos de los productos\n");
    IngresaCodigos(codigos, SIZE, 10000);
    mostrarCodigos(codigos, SIZE);

    printf("Ingrese los pedidos de los productos. Ingrese un codigo 0 para finalizar\n");
    printf("Ingrese el codigo de producto.\n");
    auxCodigo=ingresarDatosRango(1000, 10000, 0);
    existeCodigo=buscar(codigos, auxCodigo, SIZE);
    while(existeCodigo ==-1 && auxCodigo!=0) {
        printf("Producto inexistente\n");
        auxCodigo=ingresarDatosRango(1000, 10000, 0);
        existeCodigo=buscar(codigos, auxCodigo, SIZE);
    }
    while(auxCodigo!=0) {
        printf("Ingrese la cantidad de unidades solicitadas del producto %d\n", auxCodigo);
        auxCant=ingresarDatoMayor(0);
        cantidad[existeCodigo]+=auxCant;
        printf("Ingrese el codigo de producto.\n");
        auxCodigo=ingresarDatosRango(1000, 10000, 0);
        existeCodigo=buscar(codigos, auxCodigo, SIZE);
        while(existeCodigo ==-1 && auxCodigo!=0) {
            printf("Producto inexistente\n");
            auxCodigo=ingresarDatosRango(1000, 10000, 0);
            existeCodigo=buscar(codigos, auxCodigo, SIZE);
        }
    }
    printf("Carga finalizada\n");
    mostrarListas(codigos, cantidad, SIZE);
    maxVal = mayorValor(cantidad, SIZE);
    mostrarMayorValor(cantidad, codigos, maxVal, SIZE);
    minVal = menorValor(cantidad, SIZE);
    mostarMenorValor(cantidad, codigos, minVal, SIZE);

    return 0;
}

// funciones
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

void IngresaCodigos(int v[], int ce, int max){
    int i, pos, aux;
    for (i=0; i<ce; i++){
        do {
            aux=rand()%max;
            pos = buscar(v, aux, i);
        }while(pos!=-1 || (aux<1000 || aux>9999));
        v[i]=aux;
    }
}

int ingresarDatosRango(int min, int max, int desigual) {
    int numero;
    printf("Ingrese un numero entre %d y %d\n", min, max);
    scanf("%d", &numero);
    while((numero<min || numero>max) && numero!=desigual) {
        printf("Numero no valido\n");
        printf("Ingrese un numero entre %d y %d\n", min, max);
        scanf("%d", &numero);
    }
    return numero;
}

int ingresarDatoMayor(int min) {
    int numero;
    printf("Ingrese un numero mayor a %d\n", min);
    scanf("%d", &numero);
    while(numero<0) {
        printf("Numero no valido\n");
        printf("Ingrese un numero mayor a %d\n", min);
        scanf("%d", &numero);
    }
    return numero;
}
//funciones para el menor valor
int menorValor(int v[], int ce){
    int i, min=v[0];
    for(i=1; i<ce; i++){
        if(v[i]<min)
            min=v[i];
    }
    return min;
}

void mostarMenorValor(int v1[], int v2[], int min, int ce){
    int i;
    printf("El menor valor es %d, y corresponde a los productos:\n", min);
    for(i=0; i<ce; i++){
        if(v1[i]==min)
            printf("%d\n", v2[i]);
    }

}

//funciones para el mayor valor
int mayorValor(int v[], int ce){
    int i, max=v[0];
    for(i=1; i<ce; i++){
        if(v[i]>max)
            max=v[i];
    }
    return max;
}

void mostrarMayorValor(int v1[], int v2[], int max, int ce){
    int i;
    printf("El mayor valor es %d y corresponde a los productos:\n", max);
    for(i=0; i<ce; i++){
        if(v1[i]==max)
            printf("%d\n", v2[i]);
    }
}

void mostrarCodigos(int v[], int ce){
    int i;
    for(i=0; i<ce; i++){
        printf("%d\n", v[i]);
    }
}

void mostrarListas(int vec1[], int vec2[], int ce) {
    int i;
    printf("Producto\tPedidos\n");
    for(i=0; i<=ce; i++) {
        printf("%d\t\t%d\n",vec1[i], vec2[i]);
    }
}