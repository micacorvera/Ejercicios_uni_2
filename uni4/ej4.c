//
// Created by WIN10 on 15/9/2025.
//
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define cantCl 10

typedef struct {
    int numC;
    float importe;
    int numV;
} venta;

typedef struct {
    int numC;
    char apYnom[51];
} cliente;

int validarRandom(int, int);
float validarRandomF(int, int);
int validarRango(int, int);
void leerTexto(char[], int);
int buscarPos(cliente[] , int, int);
cliente CARGA_CLIENTE();
void mostrarStruct(cliente [], int);
void mostrarListas(cliente [], int [], int);
void mostrarVector(int[], int);
void ordenar(cliente [], float [], int);
void informeFinal(cliente[], float[], int);

int main() {
    int auxCliente, pos, auxVend, cantXVend[10]={0}, cantXcliente[cantCl]={0}, i;
    venta ventas[cantCl];
    float auxImp, impXcliente[cantCl]={0};
    cliente clientes[cantCl];

    srand(time(NULL));

    for(i=0; i<cantCl; i++){
        clientes[i]=CARGA_CLIENTE();
    }
    mostrarStruct(clientes, cantCl);

    printf("Carga de ventas\n");
    printf("Ingrese el numero de cliente\n");
    do {
        auxCliente=validarRango(999, 9999);
        pos=buscarPos(clientes, cantCl, auxCliente);
        if(pos==-1 && auxCliente!=999)
            printf("El codigo ingresado no existe.\n");
    }while(pos==-1 && auxCliente!=999);
    while(auxCliente!=999) {
        ventas[pos].numC=auxCliente;
        cantXcliente[pos]++;
        printf("Ingrese el importe:\n");
        auxImp=validarRandom(0, 10000);
        ventas[pos].importe=auxImp;
        impXcliente[pos]+=auxImp;
        auxVend=validarRandom(1, 10);
        cantXVend[auxVend-1]++;

        printf("Ingrese el numero de cliente\n");
        do {
            auxCliente=validarRango(999, 9999);
            pos=buscarPos(clientes, cantCl, auxCliente);
            if(pos==-1 && auxCliente!=999)
                printf("El codigo ingresado no existe.\n");
        }while(pos==-1 && auxCliente!=999);
    }

    printf("Cantidad de ventas por cliente:\n");
    mostrarListas(clientes, cantXcliente, cantCl);
    printf("Cantidad de ventas por vendedor:\n");
    mostrarVector(cantXVend, 10);
    informeFinal(clientes, impXcliente, cantCl);

    return 0;
}

cliente CARGA_CLIENTE(){
    cliente cli;

    printf("Codigo del cliente:\n");
    cli.numC=validarRandom(1000, 9999);
    printf("Nombre y apellido:\n");
    leerTexto(cli.apYnom, 51);

    return cli;
}

int validarRandom(int min, int max){
    int  num;
    do{
        num=rand()%max;
    }while(num<min || num>max);
    printf("%d\n", num);
    return num;
}

float validarRandomF(int min, int max) {
    float  num;
    do{
        num=rand()%max;
    }while(num<min || num>max);
    printf("%.2f\n", num);
    return num;
}

int validarRango(int min, int max) {
    int num;
    do {
        printf("Ingrese un numero entre %d y %d\n", min, max);
        scanf("%d", &num);
        if(num<min || num>max)
            printf("Numero invalido.\n");
    }while(num<min || num>max);
    return num;
}

void leerTexto(char texto[50], int largo){
	int i;
	fgets(texto, largo, stdin);
    i=0;
    while(texto[i]!='\0') {
        if (texto[i]=='\n')
            texto[i]='\0';
        else
            i++;
    }
}

void ordenar (cliente vec2[], float vec1[], int ce)
{
    int i,j;
    cliente auxC;
    float aux;
    for (i=0;i<ce-1;i++)
        for (j=0;j<ce-1-i;j++)
            if (vec1[j] > vec1[j+1])
            {
                aux = vec1[j];
                vec1[j] = vec1[j+1];
                vec1[j+1] =aux;

                auxC = vec2[j];
                vec2[j] = vec2[j+1];
                vec2[j+1] =auxC;
            }
}

void mostrarStruct(cliente vec[], int ce) {
    int i;
    printf("Codigo\tNombre y apellido\n");
    for(i=0; i<ce; i++) {
        printf("%d\t%s\n", vec[i].numC, vec[i].apYnom);
    }
}

void mostrarVector(int vec[], int ce) {
    int i;
    printf("Num Vendedor\tVentas\n");
    for(i=0; i<ce; i++) {
        printf("%d\t\t%d\n", i+1, vec[i]);
    }
}

void informeFinal(cliente vec1[], float vec2[], int ce) {
    int i;
    printf("Codigo Cliente\tNombre y apellido\tTotal facturado\n");
    for(i=0; i<ce; i++) {
        printf("%d\t\t%s\t\t$%.2f\n", vec1[i].numC, vec1[i].apYnom, vec2[i]);
    }
}

int buscarPos(cliente vec[], int ce, int valor) {
    int i=0, pos=-1;
    while(i<ce && pos==-1) {
        if(vec[i].numC==valor)
            pos=i;
        else
            i++;
    }
    return pos;
}

void mostrarListas(cliente vec1[], int vec2[], int ce) {
    int i;
    printf("Codigo\tCantidad de ventas\n");
    for(i=0; i<ce; i++) {
        printf("%d\t%d\n", vec1[i].numC, vec2[i]);
    }
}
