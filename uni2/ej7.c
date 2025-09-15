//
// Created by WIN10 on 31/8/2025.
//
#include <complex.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define col 12
#define fil 20

//prototipos
void cargarVector(int[], int, int, int);
void cargarVectorF(float[], int, int, int);
void mostrarVectores(int[], float[], int);
void mostrarVector(int [], int);
void mostrarVectorF(float[], int);
void iniciarMatriz(int [][col], int, int);
void mostrarMatrizYvec(int [][col], int [], int, int);
void matXprecio(int [][col], float [], int , int );
int validarRango(int, int, int);
int ingresarRandom(int, int);
int buscarIgual(int[], int, int);
int buscarIgualF(float[], int, float);
void sumarCantFxC(int [][col], int [], int, int);
void sumarCantCxF(int [][col], float [], int, int);
float buscarMaximo(float[], int);
void multiplicarVecs(float [], int[], float[], int);
void mostrarMaximo(float[], int[], int, float);
void buscarMindiv3(float[], int);

int main() {
    int codigos[fil], auxCod, cantVendidas[fil][col], posCod, dd, mm, auxCant, cantXProd[fil]={0};
    float precios[fil], recaudacion[fil]={0}, maxRec, recXmes[col]={0};
    //carga de datos
    srand(time(NULL));
    cargarVector(codigos, fil, 100, 999);
    cargarVectorF(precios, fil, 1000, 10000);
    printf("Codigo   Precio\n");
    mostrarVectores(codigos,precios, fil);
    iniciarMatriz(cantVendidas, fil, col);
    //ingreso de ventas
    printf("Ingrese un codigo de la lista:\n");
    do {
        auxCod=validarRango(100, 999, 0);
        posCod=buscarIgual(codigos, fil, auxCod);
        if(posCod==-1 && auxCod!=0)
            printf("Producto inexistente\n");
    }while(posCod==-1 && auxCod!=0);
    while(auxCod!=0) {
        printf("Dia de venta: ");
        dd=ingresarRandom(1, 31);
        printf("Mes de venta: ");
        mm=ingresarRandom(1, 12);
        printf("Cantidad vendida: ");
        auxCant=ingresarRandom(0, 100);
        cantVendidas[posCod][mm]+=auxCant;
        //reinicio del ciclo
        printf("Ingrese un codigo de la lista:\n");
        do {
            auxCod=validarRango(100, 999, 0);
            posCod=buscarIgual(codigos, fil, auxCod);
            if(posCod==-1 && auxCod!=0)
                printf("Producto inexistente\n");
        }while(posCod==-1 && auxCod!=0);
    }
    //informes
    printf("Detalle de ventas en el anio: \n");
    mostrarMatrizYvec(cantVendidas, codigos, fil, col);
    sumarCantFxC(cantVendidas, cantXProd, fil, col);
    multiplicarVecs(recaudacion, cantXProd, precios, fil);
    printf("Codigo   Total\n");
    mostrarVectores(codigos, recaudacion, fil);
    maxRec=buscarMaximo(recaudacion, fil);
    mostrarMaximo(recaudacion, codigos, fil, maxRec);
    //recaudacion por trimestre
    matXprecio(cantVendidas, precios, fil, col);
    mostrarMatrizYvec(cantVendidas, codigos, fil, col);
    sumarCantCxF(cantVendidas, recXmes, fil, col);
    mostrarVectorF(recXmes, col);
    buscarMindiv3(recXmes, 3);
    return 0;
}

//funciones
//vectores
void cargarVector(int vec[], int ce, int min, int max) {
    int i, auxCod;
    for(i=0; i<ce; i++) {
        do {
            auxCod=rand()%max;
        }while(auxCod<min || auxCod>max);
        vec[i]=auxCod;
    }
}
void cargarVectorF(float vec[], int ce, int min, int max) {
    int i;
    float auxCod;
    for(i=0; i<ce; i++) {
        do {
            auxCod=rand()%max;
        }while(auxCod<min || auxCod>max);
        vec[i]=auxCod;
    }
}
void mostrarVectores(int vec1[], float vec2[], int ce) {
    int i;
    for(i=0; i<ce; i++)
        printf("%d\t$%2.2f\n", vec1[i], vec2[i]);
}
void mostrarVector(int vec[], int ce) {
    int i;
    for(i=0; i<ce; i++)
        printf("%d\n", vec[i]);
}
void mostrarVectorF(float vec[], int ce) {
    int i;
    for(i=0; i<ce; i++)
        printf("%f\n", vec[i]);
}
//matriz
void iniciarMatriz(int mat[][col], int f, int c) {
    int i, j;
    for(i=0; i<f; i++) {
        for(j=0; j<c; j++) {
            mat[i][j]=0;
        }
    }
}
void mostrarMatrizYvec(int mat[][col], int vec[], int f, int c) {
    int i, j, k;
    printf("Mes: ");
    for(k=0; k<c; k++) {
        printf("%d ", k+1);
    }
    printf("\n");
    for(i=0; i<f; i++) {
        printf("%d ", vec[i]);
        for(j=0; j<c; j++)
            printf(" %d ", mat[i][j]);
        printf("\n");
    }
}
void matXprecio(int mat[][col], float vec[], int f, int c) {
    int i, j;
    for(i=0; i<f; i++) {
        for(j=0; j<c; j++) {
            mat[i][j]=mat[i][j]*vec[i];
        }
    }
}
//carga y validacion de datos
int validarRango(int min, int max, int igualA) {
    int num;
    do {
        printf("Ingrese un numero entre %d y %d o igual a %d: ", min, max, igualA);
        scanf("%d", &num);
        if((num<min || num>max) && num!=igualA)
            printf("Numero invalido\n");
    }while((num<min || num>max)&& num!=igualA);
    return num;
}
int ingresarRandom(int min, int max) {
    int num;
    do {
        num=rand()%max;
    }while(num<min || num>max);
    printf("%d\n", num);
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
int buscarIgualF(float vec[], int ce, float valor) {
    int i, pos=-1;
    for(i=0; i<ce; i++) {
        if(vec[i]==valor)
            pos=i;
    }
    return pos;
}
//vectores para informes
void sumarCantFxC(int mat[][col], int vec[], int f, int c) {
    int i, j, suma=0;
    for(i=0; i<f; i++) {
        for(j=0; j<c; j++) {
            suma+=mat[i][j];
        }
        vec[i]=suma;
        suma=0;
    }
}
void sumarCantCxF(int mat[][col], float vec[], int f, int c) {
    int i, j;
    float suma=0;
    for(i=0; i<c; i++) {
        for(j=0; j<f; j++) {
            suma+=mat[j][i];
        }
        vec[i]=suma;
        suma=0;
    }
}
float buscarMaximo(float vec[], int ce){
    int i;
    float mayor=vec[0];
    for(i=1; i<ce; i++) {
        if(vec[i]>mayor)
            mayor=vec[i];
    }
    return mayor;
}
void multiplicarVecs(float vec[], int vec1[], float vec2[], int ce) {
    int i;
    for(i=0; i<ce; i++) {
        vec[i]=vec1[i]*vec2[i];
    }
}
void mostrarMaximo(float vec[], int vec2[], int ce, float valor) {
    int pos;
    pos=buscarIgualF(vec, ce, valor);
    printf("El mayor valor es de $%f, y corresponde al producto: %d\n", valor, vec2[pos]);
}
void buscarMindiv3(float vec[], int div) {
    int i, j, k;
    float min, trim[4]={0}, suma=0;
    for(i=0; i<4; i++) {
        for(j=i*3; j<(i*3)+3; i++) {
            trim[i]+=vec[j];
        }
    }
    printf("trimestres:\n");
    for(k=0; k<4; k++)
        printf("%f\n", trim[i]);
}