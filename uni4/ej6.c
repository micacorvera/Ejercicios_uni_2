//
// Created by WIN10 on 15/9/2025.
//
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define cantPilotos 8
#define cantCarreras 23

typedef struct {
    char nombre[31];
    char scuderia[16];
    int posCarreras[23];
}piloto;

piloto cargaDatos();
int validarRandom(int, int);
void leerTexto(char [], int);

int main() {
    int i;
    piloto pilotos[cantPilotos];

    srand(time(NULL));
    printf("Cargar datos de los 20 pilotos:\n");
    for(i=0; i<cantPilotos; i++) {
        pilotos[i]=cargaDatos();
    }

    return 0;
}

piloto cargaDatos() {
    piloto datosPiloto;
    int i;
    printf("Nombre:\n");
    leerTexto(datosPiloto.nombre, 31);
    fflush(stdin);
    printf("Scuderia:\n");
    scanf("%s", datosPiloto.scuderia);
    fflush(stdin);
    for(i=0; i<cantCarreras; i++)
        datosPiloto.posCarreras[i]=validarRandom(1, 20);
    return datosPiloto;
}

int validarRandom(int min, int max) {
    int num;
    do {
        num=rand()%max;
    }while(num<min || num>max);
    return num;
}

void leerTexto (char texto[], int lar){
    int i;
    fgets(texto, lar, stdin);
    i=0;
    while (texto[i]!='\0')
    {
        if (texto[i]=='\n')
            texto[i]='\0';
        else
            i++;
    }
}