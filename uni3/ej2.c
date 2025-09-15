//
// Created by WIN10 on 7/9/2025.
//
#include <stdio.h>
#include<string.h>

int main(){
    char nombre[15], apellido[15], nombreApellidoComa[30];
    int iguales;
    printf("Ingrese un nombre (menor a 14 letras): \n");
    scanf("%s", nombre);
    fflush(stdin);
    printf("Ingrese un apellido (menor a 14 letras): \n");
    scanf("%s", apellido);

    strcpy(nombreApellidoComa, nombre);
    strcat(nombreApellidoComa, ", ");
    strcat(nombreApellidoComa, apellido);

    printf("%s\n",nombreApellidoComa);

    return 0;
}