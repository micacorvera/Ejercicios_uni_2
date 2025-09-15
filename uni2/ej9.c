//
// Created by WIN10 on 31/8/2025.
//
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define col 15
#define fil 10

//prototipos
void iniciarMatriz(int[][col], int, int);
void mostrarVector(int[], int);
void mostrarVectores(int[], float[], int[], int);
void cargarRandom(int[], int, int, int);
void mostrarMatriz(int[][col], int[], int, int);
int validarRango(int, int, int);
int ingresarRandom(int, int);
int buscarIgual(int[], int, int);
void sumarColumnas(int[][col], int[], int, int);
float calcularPorcentaje(int, int);
void cargarValor(float[], int, int[], int);
void ordenarParalelos(float[], int[], int[], int);
void mostrarCerosCol(int [][col], int[], int, int);

int main() {
    int votosXsede[fil][col], codLista[fil], numLista, numSede, auxCant, pos, totalVotos[fil],total=0;
    float porcentajes[fil];

    srand(time(NULL));
    iniciarMatriz(votosXsede, fil, col);
    cargarRandom(codLista, fil, 99, 999);
    mostrarVector(codLista, fil);
    printf("Ingrese el numero de lista:\n");
    do {
        numLista=validarRango(100, 1000, 0);
        pos=buscarIgual(codLista, fil, numLista);
        if(pos==-1 && numLista!=0)
            printf("Lista inexistente.\n");
    }while(pos==-1 && numLista!=0);
    while(numLista!=0) {
        printf("Ingrese el numero de sede:\n");
        numSede=ingresarRandom(1, 15);
        printf("Ingrese la cantidad de votos\n");
        auxCant=ingresarRandom(1, 200);
        votosXsede[pos-1][numSede-1]+=auxCant;
        total+=auxCant;
        do {
            numLista=validarRango(100, 1000, 0);
            pos=buscarIgual(codLista, fil, numLista);
            if(pos==-1 && numLista!=0)
                printf("Lista inexistente.\n");
        }while(pos==-1 && numLista!=0);
    }
    mostrarMatriz(votosXsede, codLista, fil, col);
    sumarColumnas(votosXsede, totalVotos, fil, col);
    cargarValor(porcentajes, fil, totalVotos, total);
    printf("%d\n", total);
    mostrarVector(totalVotos, fil);
    ordenarParalelos(porcentajes, totalVotos, codLista, fil);
    mostrarVectores(totalVotos, porcentajes, codLista, fil);
    mostrarCerosCol(votosXsede, codLista, fil, 5);

    return 0;
}
//funciones
void iniciarMatriz(int mat[][col], int f, int c) {
    int i, j;
    for(i=0; i<f; i++) {
        for(j=0; j<c; j++) {
            mat[i][j]=0;
        }
    }
}
void mostrarVector(int vec[], int ce) {
    int i;
    for(i=0; i<ce; i++)
        printf("%d\n", vec[i]);
}
void cargarRandom(int vec[], int ce, int min, int max) {
    int i, auxCod;
    for(i=0; i<ce; i++) {
        do {
            auxCod=rand()%max;
        }while(auxCod<min || auxCod>max);
        vec[i]=auxCod;
    }
}
void mostrarMatriz(int mat[][col], int vec[], int f, int c) {
    int i, j, k, suma=0;
    printf("Sede:  \t ");
    for(k=0; k<c; k++) {
        printf(" %d ", k+1);
    }
    printf("\n");
    for(i=0; i<f; i++) {
        printf("Lista %d:", vec[i]);
        for(j=0; j<c; j++)
            printf(" %d ", mat[i][j]);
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
int buscarIgual(int vec[], int ce, int valor) {
    int i, pos=-1;
    for(i=0; i<ce; i++) {
        if(vec[i]==valor)
            pos=i;
    }
    return pos;
}
int ingresarRandom(int min, int max) {
    int num;
    do {
        num=rand()%max;
    }while(num<min || num>max);
    printf("%d\n", num);
    return num;
}
void sumarColumnas(int mat[][col], int vec[], int f, int c) {
    int i, j, suma=0;
    for(i=0; i<f;i++) {
        for(j=0; j<c; j++) {
            suma+=mat[i][j];
        }
        vec[i]=suma;
        suma=0;
    }
}
float calcularPorcentaje(int valor, int total) {
    float porcentaje;
    porcentaje=(100.0/total)*valor;
    return porcentaje;
}
void cargarValor(float vec[], int ce, int vec2[], int total) {
    int i;
    for(i=0; i<ce; i++) {
        vec[i]=calcularPorcentaje(vec2[i], total);
    }
}
void mostrarVectores(int vec1[], float vec2[], int vec3[], int ce) {
    int i;
    printf("Total de votos  Porcentaje\tlista\n");
    for(i=0; i<ce; i++) {
        printf("%d\t\t%.2f%\t\t%d\n", vec1[i], vec2[i], vec3[i]);
    }
}
void ordenarParalelos(float vec1[], int vec2[], int vec3[], int ce) {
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

                aux=vec3[j];
                vec3[j] = vec3[j+1];
                vec3[j+1]= aux;
            }
        }
}
void mostrarCerosCol(int mat[][col], int vec[], int f, int c) {
    int i, pos;
    printf("Las listas que no recibieron votos en la sede %d son:\n", c);
    for(i=0; i<f; i++) {
        if(mat[i][c-1]==0) {
            printf("%d, ", vec[i]);
        }
    }
}
