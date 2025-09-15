//
// Created by WIN10 on 13/9/2025.
//
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#define size 8

typedef struct {
    int dni;
    char ApYNom[81];
    int nota1;
    int nota2;
    float prom;
} alumno;

void ingreso(alumno [], int);
void cargarVector(alumno [], int);
void leerTexto (char [], int);
int validarRango(int, int);
int validarRangoMan(int, int, int);
void resultado(alumno [], int);
void informePromo(alumno [], int);

int main() {
    alumno alumnos[size];

    srand(time(NULL));
    cargarVector(alumnos, size);
    ingreso(alumnos, size);
    resultado(alumnos, size);
    informePromo(alumnos, size);

    return 0;
}

void ingreso(alumno vec[], int ce) {
    int i=0, auxDni;
    printf("Ingrese el numero de dni:\n");
    auxDni=validarRangoMan(30000000, 50000000, 0);
    while (auxDni!=0 && i<ce){
        vec[i].dni=auxDni;
        printf("Ingrese el apellido y nombre:\n");
        fflush(stdin);
        leerTexto(vec[i].ApYNom, 81);
        printf("Nota 1:\n");
        vec[i].nota1=validarRango(1, 10);
        printf("Nota 2:\n");
        vec[i].nota2=validarRango(1, 10);
        vec[i].prom=(vec[i].nota1+vec[i].nota2)/2;
        i++;
        printf("Ingrese el numero de dni:\n");
        auxDni=validarRangoMan(30000000, 50000000, 0);
    }
}

void cargarVector(alumno vec[], int ce) {
    int i;
    for(i=0; i<ce; i++) {
        vec[i].dni=0;
    }
}

int validarRango(int min, int max) {
    int num;
    do {
        num=rand()%max;
    }while(num<min || num>max);
    printf("%d\n", num);
    return num;
}

int validarRangoMan(int min, int max, int igualA) {
    int num;
    do {
        scanf("%d", &num);
        if((num<min || num>max) && num!=igualA)
            printf("Numero invalido.\n");
    }while((num<min || num>max )&& num!=igualA);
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

void resultado(alumno lista[], int ce) {
    int i=0, aprobados=0, desaprobados=0;
    while(i<ce && lista[i].dni!=0) {
        if(lista[i].nota1>=4 && lista[i].nota2>=4)
            aprobados++;
        else if(lista[i].nota1<4 || lista[i].nota2<4)
            desaprobados++;
        i++;
    }
    printf("Cantidad de alumnos aprobados: %d\n", aprobados);
    printf("Cantidad de alumnos aprobados: %d\n", desaprobados);
}

void informePromo(alumno lista[], int ce) {
    int i=0;
    printf("Datos de los alumnos promocionados\n");
    printf("DNI\tApellido y nombre\tPromedio\n");
    while(i<ce && lista[i].dni!=0) {
        if(lista[i].nota1>=7 && lista[i].nota2>=7)
            printf("%d\t%s  %f\n", lista[i].dni, lista[i].ApYNom, lista[i].prom);
        i++;
    }
}