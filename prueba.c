//
// Created by WIN10 on 25/9/2025.
//
#include <ctype.h>
#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include <time.h>

typedef struct {
    int cod;
    char nGusto[26];
    char coccion;
    int cant;
    float precio;
}empanada;

void leerTexto(char [], int);
int validarRango(int, int, int);
int mayorA(int);
float mayorAF(int);
char validarChars(char, char, char);
int buscarPos(empanada[], int, int);
void cargarCampos(empanada[], int);
void cargarMatriz(float[][7], int, int);
void sumarYCargar(empanada[], int[], int);
void mostrarMatriz(empanada[], char[][10], float[][7], int, int);
int buscarMayor(empanada[], int);
void mostrarMayores(empanada[], int, int);
void mostrarVector(int[]);

int main() {
    int i=0, auxCod, pos, cantXCoccion[3]={0}, auxCant, maxCant;
    empanada vEmpanadas[20];
    float auxPrecio, recXDia[20][7];
    char dias[7][10]={"Lunes", "Martes", "Miercoles", "Jueves", "Viernes", "Sabado", "Domingo"};

    srand(time(NULL));
    cargarMatriz(recXDia, 20, 7);
    cargarCampos(vEmpanadas, 20);
    printf("Codigo de empanada:\n");
    auxCod=validarRango(100, 999, 0);
    while(auxCod!=0 && i<20) {
        vEmpanadas[i].cod=auxCod;
        fflush(stdin);
        printf("Nombre del gusto:\n");
        leerTexto(vEmpanadas[i].nGusto, 26);
        printf("Tipo de coccion:\n");
        vEmpanadas[i].coccion=validarChars('F','H','S');
        printf("Cantidad vendida:\n");
        auxCant=mayorA(0);
        vEmpanadas[i].cant=auxCant;
        printf("Precio por unidad:\n");
        auxPrecio=mayorAF(0);
        vEmpanadas[i].precio=auxPrecio;
        i++;
        do {
            printf("Codigo de empanada:\n");
            auxCod=validarRango(100, 999, 0);
            pos=buscarPos(vEmpanadas, auxCod, i);
            if(pos!=-1)
                printf("El codigo ingresado ya existe\n");
        }while(pos!=-1 && auxCod!=0);
    }
    printf("Carga completada\n");
    printf("Ventas por dia:\n");
    do {
        printf("Ingrese el codigo de empanada:\n");
        auxCod=validarRango(100, 999, 0);
        pos=buscarPos(vEmpanadas, auxCod, 20);
        if(pos==-1)
            printf("El codigo no existe\n");
    }while(pos==-1);
    while(auxCod!=0) {
        printf("Empanadas de %s\n", vEmpanadas[pos].nGusto);
        for(i=0; i<7; i++) {
            printf("Ventas del %s\n", dias[i]);
            auxCant=mayorA(0);
            vEmpanadas[pos].cant+=auxCant;
            recXDia[pos][i]+=auxCant*(vEmpanadas[pos].precio);
            printf("%f\n", recXDia[pos][i]);
        }
        do {
            printf("Ingrese el codigo de empanada:\n");
            auxCod=validarRango(100, 999, 0);
            pos=buscarPos(vEmpanadas, auxCod, 20);
            if(pos==-1)
                printf("El codigo no existe\n");
        }while(pos==-1);
    }
    sumarYCargar(vEmpanadas, cantXCoccion, 20);
    mostrarMatriz(vEmpanadas, dias, recXDia, 20, 7);
    maxCant=buscarMayor(vEmpanadas, 20);
    mostrarMayores(vEmpanadas, maxCant, 20);
    mostrarVector(cantXCoccion);

    return 0;
}

void leerTexto(char texto[], int largo) {
    int i=0;
    fgets(texto, largo, stdin);
    while(texto[i]!='\0') {
        if(texto[i]=='\n')
            texto[i]='\0';
        else
            i++;
    }
}

int validarRango(int min, int max, int igualA) {
    int num;
    do {
        printf("Ingrese un numero entre %d y %d o %d\n", min, max, igualA);
        scanf("%d", &num);
        if((num<min || num>max) && num!=igualA)
            printf("Numero invalido\n");
    }while((num<min || num>max) && num!=igualA);
    return num;
}

int mayorA(int min) {
    int num;
    do {
        num=rand()%500;
    }while(num<min);
    printf("%d\n", num);
    return num;
}

float mayorAF(int min) {
    float num;
    do {
        num=rand()%3000;
    }while(num<min);
    printf("%f\n", num);
    return num;
}

void cargarCampos(empanada vec[], int ce) {
    int i;
    for(i=0; i<ce; i++) {
        vec[i].cod=0;
        vec[i].cant=0;
    }
}

char validarChars(char car1, char car2, char car3) {
    char carDefinitivo;
    do {
        printf("Ingrese %c, %c o %c\n", car1, car2, car3);
        scanf("%c", &carDefinitivo);
        carDefinitivo=toupper(carDefinitivo);
        if(carDefinitivo!=car1 && carDefinitivo!=car2 && carDefinitivo!=car3)
            printf("Caracter invalido\n");
    }while (carDefinitivo!=car1 && carDefinitivo!=car2 && carDefinitivo!=car3);
    return carDefinitivo;
}

int buscarPos(empanada vec[], int valor, int ce) {
    int i=0, pos=-1;
    while(pos==-1 && i<ce) {
        if(vec[i].cod==valor)
            pos=i;
        else
            i++;
    }
    return pos;
}

void cargarMatriz(float mat[][7], int f, int c) {
    int i, j;
    for(i=0; i<f; i++) {
        for(j=0; j<c; j++)
            mat[i][j]=0;
    }
}

void sumarYCargar(empanada vec1[], int vec2[], int ce) {
    int i;
    for(i=0; i<ce; i++) {
        if(vec1[i].coccion=='F')
            vec2[0]+=vec1[i].cant;
        else if (vec1[i].coccion=='H')
            vec2[1]+=vec1[i].cant;
        else if(vec1[i].coccion=='S')
            vec2[2]+=vec1[i].cant;
    }
}

void mostrarMatriz(empanada vec1[], char vec2[][10], float mat[][7], int f, int c) {
    int i=0, j, k;

    printf("\t");
    for(k=0; k<c; k++) {
        printf("\t%s\t", vec2[k]);
    }
    printf("\n");
    while(i<f && vec1[i].cod!=0) {
        printf("%d - %s:\t", vec1[i].cod, vec1[i].nGusto);
        for(j=0; j<c; j++)
            printf(" $%.2f   ", mat[i][j]);
        printf("\n");
        i++;
    }
}

int buscarMayor(empanada vec[], int ce) {
    int i, mayor=vec[0].cant;

    for(i=1; i<ce; i++) {
        if(vec[i].cant>mayor)
            mayor=vec[i].cant;
    }
    return mayor;
}

void mostrarMayores(empanada vec[], int mayor, int ce) {
    int i;
    printf("La mayor cantidad vendida es %d, y corresponde a los sabores:\n", mayor);
    for(i=0; i<ce; i++) {
        if(vec[i].cant==mayor)
            printf("%s\n", vec[i].nGusto);
    }
}

void mostrarVector(int vec[]) {
    printf("Cantidad de empanadas vendidas por coccion:\n");
    printf("Fritas: %d\n", vec[0]);
    printf("Al horno: %d\n", vec[1]);
    printf("Sin coccion: %d\n", vec[2]);
}