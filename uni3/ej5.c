//
// Created by WIN10 on 10/9/2025.
//
#include <stdio.h>
#include <string.h>
#define size 30
#define largo 7

void cargarLista(char[], int);
int validarRangoI(int, int);
int mayorA(int);
void leerTexto (char[], int);
void cargarFecha(int[][3], int, int, int, int);
void mostrarListas(char[][largo], int[], float[], int[][3], int);

int main() {
    int ddAct, mmAct, yyyy=2025, auxDias, dias[size]={0}, fechasDev[size][3], iguales, i=0, auxPrecioDls;
    float precio[size]={0}, cotDolar, totalRecPesos=0, totalRecDls=0, porcentaje;
    char patentes[size][largo], patente[largo];

    cargarLista(patentes, size);
    printf("Ingrese la fecha de hoy: \n");
    ddAct=validarRangoI(1, 31);
    mmAct=validarRangoI(1, 12);
    printf("Ingrese la cotizacion del dolar actual:\n");
    scanf("%f", &cotDolar);
    printf("Ingrese la patente del auto (6 caracteres). Ingrese FINDIA para finalizar:\n");
    fflush(stdin);
    leerTexto(patente, largo);
    iguales=strcmpi(patente, "FINDIA");
    while (iguales!=0 && i<size) {
        strcpy(patentes[i], patente);
        printf("Cantidad de dias a alquilar: ");
        auxDias=mayorA(0);
        dias[i]=auxDias;
        cargarFecha(fechasDev, i, auxDias, ddAct, mmAct);
        printf("Precio por dia en dolares: \n");
        auxPrecioDls=mayorA(0);
        precio[i]=auxPrecioDls*cotDolar;
        totalRecPesos+=auxPrecioDls*auxDias*cotDolar;
        totalRecDls+=auxPrecioDls*auxDias;
        i++;
        printf("Ingrese la patente del auto (6 caracteres). Ingrese FINDIA para finalizar:\n");
        fflush(stdin);
        leerTexto(patente, largo);
        iguales=strcmpi(patente, "FINDIA");
    }
    printf("Carga finalizada\n");
    porcentaje=(i/30.0)*100.0;
    printf("Porcentaje de autos alquilados: %f %\n", porcentaje);
    printf("Alquiler de autos del dia: %d-%d-2025\n", ddAct, mmAct);
    printf("Cotizacion del dolar: $%f\n", cotDolar);
    mostrarListas(patentes, dias, precio, fechasDev, i);
    printf("Total recaudado por alquiler en pesos: $%f\n", totalRecPesos);
    printf("Total recaudado por alquiler en dolares: $%f\n", totalRecDls);
    return 0;
}

int validarRangoI(int min, int max) {
    int num;
    do {
        printf("Ingrese un numero entre %d y %d\n", min, max);
        scanf("%d", &num);
        if(num<min || num>max)
            printf("Numero invalido\n");
    }while(num<min || num>max);
    return num;
}
int mayorA(int min) {
    int num;
    do {
        printf("Ingrese un numero mayor o igual a %d\n", min);
        scanf("%d", &num);
        if (num<min)
            printf("numero invalido.\n");
    }while(num<min);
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
void cargarLista(char vec[], int ce) {
    int i;
    for(i=0; i<ce; i++)
        vec[i]=" ";
}
void cargarFecha(int mat[][3], int pos, int dias, int dd, int mm) {
    int nuevoDia, nuevoMes, resta;
    nuevoDia=dias+dd;
    nuevoMes=mm;
    if(nuevoDia>31) {
        resta=31-dd;
        nuevoDia=dias-resta;
        nuevoMes=mm+1;
    }
    mat[pos][0]=nuevoDia;
    mat[pos][1]=nuevoMes;
    mat[pos][2]=2025;
}
void mostrarListas(char vec1[][largo], int vec2[], float vec3[], int mat4[][3], int ce) {
    int i, j;
    printf("N. de patente\tDias de alquiler     Precio en pesos\tFecha de devolucion\n");
    for(i=0; i<ce; i++) {
        printf("%s \t\t %d \t\t $%f \t\t", vec1[i], vec2[i], vec3[i]);
        for(j=0; j<3; j++) {
            printf("%d/", mat4[i][j]);
        }
        printf("\n");
    }
}