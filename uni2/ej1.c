#include <stdio.h>
#include<stdlib.h>
#include<time.h>

//prototipos
void cargarRandom(int [][3], int, int, int);
void mostrarMatriz(int[][3], int, int);
int ingresarNumero(int, int);
void multiplicarMatriz(int [][3], int, int, int);

int main(){
    int matriz[3][3], numero;
    srand(time(NULL));
    cargarRandom(matriz, 3,3,500);
    mostrarMatriz(matriz, 3,3);
    numero=ingresarNumero(0, 500);
    multiplicarMatriz(matriz, 3,3,numero);
    printf("\nMatriz multiplicada por %d\n", numero);
    mostrarMatriz(matriz, 3,3);
    return 0;
}


// funciones
void cargarRandom(int m[][3], int fila, int columna, int max){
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
void mostrarMatriz(int m[][3], int f, int c){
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
int ingresarNumero(int min, int max){
    int numero;
    do{
        printf("Ingrese un numero entero menor a %d: ",max);
        scanf("%d", &numero);
        if(numero<min || numero>max)
            printf("Numero invalido\n");
    }while(numero<min || numero>max);
    return numero;
}
void multiplicarMatriz(int m[][3], int f, int c, int num){
    int i, j, mult;
    for(i=0; i<f; i++){
        for(j=0; j<c; j++){
            mult=m[i][j]*num;
            m[i][j]=mult;
        }
    }
}
