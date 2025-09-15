//
// Created by WIN10 on 7/9/2025.
//
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#define size 15
#define largo 4

void leerTexto(char [], int);
void mostrarLista(char[][largo], int);
void mostrarListas(char [][largo], int[], int);
int buscarPos(char[][largo], char[], int);
int mayorA(int);
int buscarMin(int[], int);
int buscarPosInt(int[], int, int);

int main() {
    int  i=0, pos, cant[size]={0}, auxCant, recTotal=0, precios[size]={0}, auxPrecio, minCant, minPos;
    char codigos[size][largo], auxCod[largo], menosVendido[largo];
        printf("Ingrese un codigo alfanumerico de 3 caracteres: \n");
        leerTexto(auxCod, largo);
    while(strcmpi(auxCod, "FIN")!=0 && i<size) {
        strcpy(codigos[i], auxCod);
        i++;
        do {
            fflush(stdin);
            printf("Ingrese un codigo alfanumerico de 3 caracteres: \n");
            leerTexto(auxCod, largo);
            pos=buscarPos(codigos, auxCod, size);
            if(pos!=-1) {
                printf("El codigo ya fue cargado.\n");
            }
        }while(pos!=-1);
    }
    printf("Carga de codigos finalizada.\n");
    mostrarLista(codigos, size);

    printf("Ingrese las ventas del dia:\n");
    do {
        fflush(stdin);
        printf("Ingrese el codigo del producto:\n");
        leerTexto(auxCod, largo);
        pos=buscarPos(codigos, auxCod, size);
        if(pos==-1)
            printf("Codigo inexistente\n");
    }while(pos==-1);
    fflush(stdin);
    printf("Ingrese la cantidad vendida:\n");
    auxCant=mayorA(0);
    while(auxCant!=0) {
        cant[pos]+=auxCant;
        printf("Precio del producto:\n");
        auxPrecio=mayorA(0);
        recTotal+=auxPrecio*auxCant;
        precios[pos]=auxPrecio;
        fflush(stdin);
        do {
            printf("Ingrese el codigo del producto:\n");
            leerTexto(auxCod, largo);
            pos=buscarPos(codigos, auxCod, size);
            fflush(stdin);
            if(pos==-1)
                printf("Codigo inexistente\n");
        }while(pos==-1);
        printf("Ingrese la cantidad vendida:\n");
        auxCant=mayorA(0);
    }
    printf("Recaudacion total del dia: $%d\n", recTotal);
    minCant=buscarMin(cant, size);
    minPos=buscarPosInt(cant, minCant, size);
    strcpy(menosVendido, codigos[minPos]);
    printf("El producto menos vendido fue: %s\n", menosVendido);
    mostrarListas(codigos, precios, size);

    return 0;
}

void mostrarLista(char lista[][largo], int ce) {
    int i=0;
    while(lista[i]!=" " && i<ce){
        printf("%s\n", lista[i]);
        i++;
    }
}
void mostrarListas(char lista[][largo], int vec[], int ce) {
    int i=0;
    while(lista[i]!=" " && i<ce){
        printf("%s\t%d\n", lista[i], vec[i]);
        i++;
    }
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

int buscarPos(char vec[][largo], char str[], int ce){
    int i=0, pos=-1, comp;
    while(i<ce && pos==-1){
        comp=strcmpi(str, vec[i]);
        if(comp==0)
            pos=i;
        else
            i++;
    }
    return pos;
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
int buscarMin(int vec[], int ce) {
    int min = vec[0], i;
    for(i=0; i<ce; i++) {
        if(vec[i]<min) {
            min=vec[i];
        }
    }
    return min;
}
int buscarPosInt(int vec[], int valor, int ce) {
    int i, pos=-1;
    while(i<ce && pos==-1){
        if(vec[i]==valor)
            pos=i;
        else
            i++;
    }
    return pos;
}