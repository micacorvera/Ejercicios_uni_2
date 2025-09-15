#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 20

//prototipos de funciones
void cargaAletatoria(int[], int, int);
void mostrar(int[], int);
int menorValor(int[], int);
void mostarMenorValor(int[], int, int);
int mayorValor(int[], int);
void mostrarMayorValor(int[], int, int);

//main
int main(){
    int vec[SIZE], minVal, maxVal;

    srand(time(NULL));
    cargaAletatoria(vec, SIZE, 1000);
    mostrar(vec, SIZE);
    minVal = menorValor(vec, SIZE);
    mostarMenorValor(vec, minVal, SIZE);
    maxVal = mayorValor(vec, SIZE);
    mostrarMayorValor(vec, maxVal, SIZE);
    return 0;
}

// funciones
void cargaAletatoria(int v[], int ce, int max){
    int i, aux;
    for (i=0; i<ce; i++){
        do {
            aux=rand()%max;
        }while(aux<100 || aux>1000);
        v[i]=aux;
    }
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

void mostarMenorValor(int v[], int min, int ce){
    int cant=0, i;

    for(i=0; i<ce; i++){
        if(v[i]==min)
            cant++;
    }
    printf("El menor valor es %d, y se repite %d veces:\n", min, cant);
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
void mostrarMayorValor(int v[], int max, int ce){
    int i;
    printf("El mayor valor es %d y se encuentra en las posiciones:\n", max);
    for(i=0; i<ce; i++){
        if(v[i]==max)
            printf("%d\n", i+1);
    }
}

void mostrar(int v[], int ce){
    int i;
    for(i=0; i<ce; i++){
        printf("%d\n", v[i]);
    }
}
