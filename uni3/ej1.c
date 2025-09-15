//
// Created by WIN10 on 6/9/2025.
//
#include <stdio.h>

void leerTexto(char [], int);
int contarPalabras(char [], int);

int main() {
    int cantPalabras;
    char frase[501];

    printf("Ingrese una frase de hasta 500 palabras: \n");
    leerTexto(frase, 501);
    cantPalabras=contarPalabras(frase, 501);
    printf("La frase tiene %d palabras\n", cantPalabras);
    return 0;
}
void leerTexto(char texto[], int largo) {
    int i;
    fgets(texto, largo, stdin);
    i=0;
    while(texto[i]!='\0') {
        if (texto[i]=='\n') {
            texto[i]='\0';
        } else
            i++;
    }
}
int contarPalabras(char texto[], int largo) {
    int i=0, cant=0;
    while(texto[i]!='\0') {
        if(texto[i]==' ') {
            cant++;
        }
        i++;
    }
    return cant+1;
}