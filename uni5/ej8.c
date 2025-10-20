//
// Created by WIN10 on 10/10/2025.
//
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct alumno {
    char nom[31];
    int dni;
};

void cargarAlumnos(struct alumno *, int);
void leerTexto(char [], int);
void mostrarEstructura(struct alumno[], int);

int main() {
    struct alumno alumnos[5], *pAlum=&alumnos;

    srand(time(NULL));
    cargarAlumnos(pAlum, 5);
    mostrarEstructura(alumnos, 5);
    return 0;
}

void cargarAlumnos(struct alumno *pVec, int ce) {
    int i, random;
    char nom[31];
    for(i=0; i<ce; i++) {
        printf("Nombre:\n");
        fflush(stdin);
        leerTexto((*(pVec+i)).nom, 31);
        random=rand()%10000;
        (*(pVec+i)).dni=4000000+random;
        printf("DNI: %d\n",(*(pVec+i)).dni);
    }
}

void leerTexto(char texto[], int largo) {
    int i;
    fgets(texto, largo, stdin);
    while(texto[i]!='\0') {
        if(texto[i]=='\n')
            texto[i]='\0';
        else
            i++;
    }
}

void mostrarEstructura(struct alumno * pVec, int ce) {
    int i;
    for(i=0; i<ce; i++) {
        printf("Alumno %d:\n", i+1);
        printf("Nombre: %s\n", (*(pVec+i)).nom);
        printf("DNI: %d\n", (*(pVec+i)).dni);
    }
}