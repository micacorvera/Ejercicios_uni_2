//
// Created by WIN10 on 15/9/2025.
//
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>

typedef struct {
    int numLeg;
    char apellido[16];
    char nombre[16];
    float altura;
    char sexo;
    int diaNac;
    int mesNac;
    int anioNac;
} persona;

typedef struct{
    int dd;
    int mm;
    int aaaa;
}fecha;

typedef struct{
    char nombre[16];
    char apellido[16];
}nomYap;

typedef struct{
    int numLeg;
    nomYap apYnom;
    float altura;
    char sexo;
    fecha nacimiento;
}persona2;

typedef struct{
    int numLeg;
    nomYap apYnom;
    float altura;
    char sexo;
    fecha nacimiento;
    int notas[36];

}persona3;

int validarRandom(int, int);
float validarRandomF(int, int);
char validarChar(char, char);
void mostrarEstructura(persona);
void mostrarEstructura2(persona2);
void mostrarEstructura3(persona3);
persona2 cargarDatos();
persona3 cargarDatos2();

int main() {
    persona user;
    persona2 user2;
    persona3 user3;

    srand(time(NULL));
    user3=cargarDatos2();
    printf("\nPersona3: \n");
    mostrarEstructura3(user3);

    return 0;
}

int validarRandom(int min, int max) {
    int num;
    do {
        num=rand()%max;
    }while(num<min || num>max);
    printf("%d\n", num);
    return num;
}

float validarRandomF(int min, int max){
    float num;
    do {
        num=rand()%max;
    }while(num<min || num>max);
    printf("%.2f\n", num);
    return num;
}

char validarChar(char car1, char car2){
    char car;
    do{
        fflush(stdin);
        printf("Ingrese %c o %c\n", car1, car2);
        scanf("%c", &car);
        if(toupper(car)!= car1 && toupper(car)!=car2)
            printf("Caracter invalido.\n");
    }while(toupper(car) != car1 && toupper(car)!=car2);
    return car;
}

void mostrarEstructura(persona estructura){
    printf("Legajo: %d\n", estructura.numLeg);
    printf("Apellido: %s\nNombre: %s\n", estructura.apellido, estructura.nombre);
    printf("Altura: %f\n", estructura.altura);
    printf("Sexo: %c\n", estructura.sexo);
    printf("Fecha de nacimiento: %d/%d/%d", estructura.diaNac, estructura.mesNac, estructura.anioNac);
}

void mostrarEstructura2(persona2 estructura){
    printf("Legajo: %d\n", estructura.numLeg);
    printf("Apellido: %s\nNombre: %s\n", estructura.apYnom.apellido, estructura.apYnom.nombre);
    printf("Altura: %f\n", estructura.altura);
    printf("Sexo: %c\n", estructura.sexo);
    printf("Fecha de nacimiento: %d/%d/%d", estructura.nacimiento.dd, estructura.nacimiento.mm, estructura.nacimiento.aaaa);
}

persona2 cargarDatos(){
    persona2 user;

    printf("Ingrese el numero de legajo:\n");
    user.numLeg=validarRandom(1, 10000);
    printf("Apellido (no mas de 15 caracteres):\n");
    scanf("%s", user.apYnom.apellido);
    printf("Nombre:\n");
    scanf("%s", user.apYnom.nombre);
    printf("Altura (en cms):\n");
    user.altura=validarRandomF(100, 250);
    printf("Sexo:\n");
    user.sexo=validarChar('F', 'M');
    printf("Dia de nacimiento:\n");
    user.nacimiento.dd=validarRandom(1, 31);
    printf("Mes de nacimiento:\n");
    user.nacimiento.mm=validarRandom(1, 12);
    printf("Anio de nacimiento\n");
    user.nacimiento.aaaa=validarRandom(1950, 2019);

    return user;
}

persona3 cargarDatos2(){
    persona3 user;
    int auxNotas, i=0;
    printf("Ingrese el numero de legajo:\n");
    user.numLeg=validarRandom(1, 10000);
    printf("Apellido (no mas de 15 caracteres):\n");
    scanf("%s", user.apYnom.apellido);
    printf("Nombre:\n");
    scanf("%s", user.apYnom.nombre);
    printf("Altura (en cms):\n");
    user.altura=validarRandomF(100, 250);
    printf("Sexo:\n");
    user.sexo=validarChar('F', 'M');
    printf("Dia de nacimiento:\n");
    user.nacimiento.dd=validarRandom(1, 31);
    printf("Mes de nacimiento:\n");
    user.nacimiento.mm=validarRandom(1, 12);
    printf("Anio de nacimiento\n");
    user.nacimiento.aaaa=validarRandom(1950, 2019);
    auxNotas=validarRandom(-1,10);
    while(i<36 && auxNotas!=-1){
        user.notas[i]=auxNotas;
        i++;
        auxNotas=validarRandom(-1,10);
    }
    return user;
}

void mostrarEstructura3(persona3 estructura){
    int i;
    printf("Legajo: %d\n", estructura.numLeg);
    printf("Apellido: %s\nNombre: %s\n", estructura.apYnom.apellido, estructura.apYnom.nombre);
    printf("Altura: %f\n", estructura.altura);
    printf("Sexo: %c\n", estructura.sexo);
    printf("Fecha de nacimiento: %d/%d/%d", estructura.nacimiento.dd, estructura.nacimiento.mm, estructura.nacimiento.aaaa);
    printf("Notas\n");
    for(i=0; i<36; i++)
        printf("%d\n", estructura.notas[i]);
}
