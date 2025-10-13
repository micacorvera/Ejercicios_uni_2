#include <stdio.h>
#define ARCHIVO "datosAlumnos.dat"

typedef struct{
    int dni;
    char nomYap[81];
    int nota1;
    int nota2;
    float prom;
}alumno;

int main(){
    alumno registro;
    FILE *fAlumnos;
    int i, cant;

    fAlumnos=fopen(ARCHIVO, "rb");
    fread(&registro, sizeof(alumno), 10, fAlumnos);
    while(!feof(fAlumnos)){
        printf("Dni: %d - Nombre: %s - Nota 1: %d - Nota 2: %d - Promedio: %f\n", registro.dni, registro.nomYap, registro.nota1, registro.nota2, registro.prom);
        fread(&registro, sizeof(alumno), 1, fAlumnos);
    }
    fclose(fAlumnos);
    return 0;
}
