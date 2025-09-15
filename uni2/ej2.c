#include <stdio.h>
#include<stdlib.h>
#include<time.h>
#define col 4
//prototipos

void cargarRandom(int m[][col], int, int, int);
void mostrarMatriz(int [][col], int, int);
void iniciarVector(int [], int);
void sumarFila(int [][4], int [], int, int);
void sumarColumna(int [][4], int[], int, int);
void mostrarVector(int [], int);

int main(){
    int matriz5x4[5][4], sumaFilas[5], sumaColumnas[4];

    srand(time(NULL));
    cargarRandom(matriz5x4, 5, 4, 1000);
    mostrarMatriz(matriz5x4, 5, 4);
    sumarFila(matriz5x4, sumaFilas, 5, 4);
    sumarColumna(matriz5x4, sumaColumnas, 5, 4);
    printf("Suma por filas:\n");
    mostrarVector(sumaFilas, 5);
    printf("Suma por columnas:\n");
    mostrarVector(sumaColumnas, 4);
    return 0;
}

//funciones
void cargarRandom(int m[][col], int fila, int columna, int max){
    int i, j, aux;
    for(i=0; i<fila; i++){
        for(j=0; j<columna; j++){
            do{
                aux=rand()%max;
            }while(aux<0 || aux>max);
            m[i][j]=aux;
        }
    }
}
void mostrarMatriz(int m[][col], int f, int c){
    int i, j;
    for(i=0; i<f; i++){
        printf("Fila %d ", i+1);
        for(j=0; j<c; j++){
            printf("%d ", m[i][j]);
            if(j==c-1){
                printf("\n");
            }
        }
    }
}
void iniciarVector(int vec[], int ce){
    int i;
    for(i=0; i<ce; i++){
        vec[i]=0;
    }
}
void sumarFila(int mat[][4], int vec[], int f, int c){
    int i, j, suma=0;
    for(i=0; i<f; i++){
        for(j=0; j<c; j++){
            suma+=mat[i][j];
        }
        vec[i]=suma;
        suma=0;
    }
}
void sumarColumna(int mat[][4], int vec[], int f, int c){
    int i, j, suma=0;
    for(i=0; i<c; i++){
        for(j=0; j<f; j++){
            suma+=mat[j][i];
        }
        vec[i]=suma;
        suma=0;
    }
}
void mostrarVector(int vec[], int ce){
    int i;
    for(i=0; i<ce; i++){
        printf("%d\t%d\n", i+1, vec[i]);
    }
}
