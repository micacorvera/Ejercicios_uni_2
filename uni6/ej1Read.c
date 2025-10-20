//
// Created by WIN10 on 13/10/2025.
//
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int dni;
    char nomYap[81];
    int nota1;
    int nota2;
    float prom;
}alumno;

int main() {
    alumno alumnos;
    FILE *fAlumnos;

    fAlumnos=fopen("ALUMNOS.dat", "rb");
    //abrir el archivo
    if (fAlumnos==NULL) {
        printf("No se puede abrir.\n");
        getchar(); exit(1);
    }

    printf("DNI\tNombre y apellido\tNota 1\tNota 2\tPromedio\n");
    fread(&alumnos, sizeof(alumno), 1, fAlumnos);
    while(!feof(fAlumnos)) {
        printf("%d\t%s\t%d\t%d\t%f\n", alumnos.dni, alumnos.nomYap, alumnos.nota1, alumnos.nota2,alumnos.prom);
        fread(&alumnos, sizeof(alumno), 1, fAlumnos);
    }

    fclose(fAlumnos);
    return 0;
}
