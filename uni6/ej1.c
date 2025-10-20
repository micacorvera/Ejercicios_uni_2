//
// Created by WIN10 on 13/10/2025.
//
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct {
    int dni;
    char nomYap[81];
    int nota1;
    int nota2;
    float prom;
}alumno;

int validarRango(int, int, int);
int ingresarRandom(int, int);
void leerTexto(int, char[]);

int main() {
    alumno alumnos;
    FILE *fAlumnos;
    int i=0, k, auxDni;
    srand(time(NULL));

    //abrir el archivo
    if((fAlumnos = fopen("ALUMNOS.dat", "ab"))==NULL) {
        printf("No se puede abrir\n");
        getchar(); exit(1);
    }
    // cargar la estructura
    printf("Ingrese el dni del alumno:\n");
    auxDni=validarRango(40000000, 60000000, 0);
    while(auxDni!=0) {
        alumnos.dni=auxDni;
        printf("Ingrese el nombre y apellido:\n");
        fflush(stdin);
        leerTexto(81, alumnos.nomYap);
        printf("Nota 1:\n");
        alumnos.nota1=ingresarRandom(1, 10);
        printf("Nota 2:\n");
        alumnos.nota2=ingresarRandom(1,10);
        alumnos.prom=(alumnos.nota1+alumnos.nota2)/2;
        printf("Promedio: %f\n", alumnos.prom);
        fwrite(&alumnos, sizeof(alumno),1,fAlumnos);
        i++;
        printf("Ingrese el dni del alumno:\n");
        auxDni=validarRango(40000000, 60000000, 0);
    }
    fclose(fAlumnos);


    if ((fAlumnos=fopen("ALUMNOS.dat", "rb"))==NULL) {
        printf("No se puede abrir.\n");
        getchar(); exit(1);
    }
    for(i=0; k<i; k++)
        fread(&alumnos, sizeof(alumno), 1, fAlumnos);
    fclose(fAlumnos);
    return 0;
}

int validarRango(int min, int max, int igualA) {
    int num;
    do {
        printf("Ingrese un numero entre %d y %d, o igual a %d\n", min, max, igualA);
        scanf("%d", &num);
        if((num<min || num>max) && num!=igualA)
            printf("Numero invalido\n");
    }while((num<min || num>max) && num!=igualA);
    return num;
}

void leerTexto(int largo, char texto[]) {
    int i=0;
    fgets(texto, largo, stdin);
    while(texto[i]!='\0') {
        if(texto[i]=='\n')
            texto[i]='\0';
        else
            i++;
    }
}

int ingresarRandom(int min, int max) {
    int num;
    do {
        num=rand()%max;
    }while(num<min || num>max);
    return num;
}