//
// Created by WIN10 on 15/9/2025.
//
#include <stdio.h>
#include <stdlib.h>
#include <time.h>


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
float validarRandomF(int);
int validarRango(int, int);
void leerTexto(char);
cliente CARGA_CLIENTE();

int main() {
    int auxCliente, auxVend, cantXVend[10], cantXcliente[100];
    venta ventas[100];

    srand(time(NULL));

    return 0;
}

cliente CARGA_CLIENTE(){
    cliente cli;

    printf("Codigo del cliente:\n");
    cli.numC=validarRandom(999, 9999);
    printf("Nombre y apellido:\n");


}
int validarRandom(int min, int max){
    int  num;
    do{
        num=rand()%max;
    }while(num<min || num>max);
    printf("%d\n", num);

    return num;
}

void leerTexto(char[50] car){

}
