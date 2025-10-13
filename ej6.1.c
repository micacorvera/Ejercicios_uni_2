#include <stdio.h>
#include <stdlib.h>
#define ARCHIVO "datosAlumnos.dat"

typedef struct{
    int dni;
    char nomYap[81];
    int nota1;
    int nota2;
    float prom;
}alumno;

int main(){
    FILE *fAlumnos;
    int i, cant;

    alumno alumnos[]={
        {46871157, "Micaela Corvera", 7, 10, 8.5},
        {47121684, "Thiago Garcia", 4, 5, 4.5},
        {46871239, "Brisila Damonte", 6, 8, 7},
        {46871536, "Martina Pysanjuk", 9, 10, 9.5},
        {47256896, "Carolina Diaz", 7, 6, 6.5},
        {20545126, "Gustavo Corvera", 6, 8, 7},
        {54213214, "Generosa Noia", 7, 6, 6.5},
        {58972132, "Facundo Corvera", 8, 9, 8.5},
        {78451235, "Pimienta Corvera", 5, 6, 5.5},
        {35487515, "Lucia Gomez", 8, 10, 9}
    };

    cant = sizeof(alumnos)/sizeof(alumno);
    fAlumnos=fopen(ARCHIVO, "wb");
    for(i=0; i<cant; i++)
        fwrite(&alumnos[i], sizeof(alumno), 1, fAlumnos);
    fclose(fAlumnos);

    return 0;
}
