#include <stdio.h>
#include<stdlib.h>
#include<time.h>
#define col 8

//prototipos
void cargarRandom(int [][col], int, int, int);
void mostrarMatriz(int [][col], int, int);
int valorMaximo(int [][col], int, int);
void mostrarValor(int [][col], int, int, int);

int main(){
    int matriz5x8[5][8], valorMax;

    srand(time(NULL));
    cargarRandom(matriz5x8, 5, 8, 99);
    mostrarMatriz(matriz5x8, 5, 8);
    valorMax=valorMaximo(matriz5x8, 5, 8);
    mostrarValor(matriz5x8, valorMax, 5, 8);

    return 0;
}

//funciones
void cargarRandom(int mat[][8], int f, int c, int max){
    int i, j, aux;
    for(i=0; i<f; i++){
        for(j=0; j<c; j++){
            do{
                aux=rand()%max;
            }while(aux<0 || aux>max);
            mat[i][j]=aux;
        }
    }
}

void mostrarMatriz(int m[][col], int f, int c){
    int i, j;
    for(i=0; i<f; i++){
        printf("Fila %d ", i+1);
        for(j=0; j<c; j++)
            printf("%d ", m[i][j]);
        printf("\n");
    }
}

int valorMaximo(int mat[][col], int f, int c){
    int max = mat[0][0], i, j;
    for(i=0; i<f; i++){
        for(j=0; j<c; j++){
            if(mat[i][j]>max){
                max=mat[i][j];
            }
        }
    }
    return max;
}
void mostrarValor(int mat[][col], int valor, int f, int c){
    int cont=0, i, j;
    printf("El valor es %d y se encuentra en las posiciones:\n", valor);
    for(i=0; i<f; i++){
        for(j=0; j<c; j++){
            if(mat[i][j]==valor){
                printf("Fila %d, columna %d\n", i+1, j+1);
                cont++;
            }
        }
    }
    printf("Se repite %d veces", cont);
}
