//
// Created by WIN10 on 22/8/2025.
//
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define size 15

//----Prototipos de funciones---->
void ingresarRandom(int[], int, int);
int ingresarDatosRango(int, int, int);
int ingresarMayorA(int);
int buscar(int[], int, int);
int busquedaBinaria(int [], int, int);
int posMinimo(int[], int, int);
void ordenar(int [], int);
void ordenarParalelos(int [], int[], int);
int menorValor(int[], int);
void mostrarMenorVenta(int[], int, int);
void mostrarLista(int[], int);
void mostrarListas(int[], int[], int);

int main() {
    int codArt[size], cantidad[size]={0}, ventasXvend[5]={0}, auxCod, vendedor, auxCant, menorVenta, existe;
    srand(time(NULL));
    ingresarRandom(codArt, size, 999);
    ordenar(codArt, size);
    printf("Codigos de articulos:\n");
    mostrarLista(codArt, size);


    printf("Ventas del dia. Ingrese un codigo de vendedor = 0 para finalizar\n");
    printf("Codigo de vendedor: ");
    vendedor=ingresarDatosRango(1001, 1005, 0);
    while(vendedor!=0) {
        do {
            printf("Codigo de articulo:\n");
            auxCod=ingresarDatosRango(100, 1000, 100);
            existe=busquedaBinaria(codArt, auxCod, size);
            if(existe == -1)
                printf("EL articulo no existe. Ingrese un codigo existente\n");
        }while(existe == -1);
        auxCant=ingresarMayorA(0);
        cantidad[existe]+=auxCant;
        ventasXvend[vendedor-1001]++;
        printf("Codigo de vendedor: ");
        vendedor=ingresarDatosRango(1001, 1005, 0);
    }
    menorVenta=menorValor(ventasXvend, 5);
    ordenarParalelos(cantidad, codArt, size);
    mostrarListas(codArt, cantidad, size);
    mostrarMenorVenta(ventasXvend, menorVenta, 5);
    return 0;
}

//--------Funciones--------->

int buscar(int v[], int dato, int ce) {
    int i=0, pos=-1;
    while(pos==-1 && i<=ce) {
        if (v[i]==dato) {
            pos = i;
        } else
            i++;
    }
    return pos;
}

int busquedaBinaria(int v[], int buscado, int ce) {
    int pos=-1, li=0, ls=ce-1, med;
    while(pos==-1 && li<=ls) {
        med=(li+ls)/2;
        if(v[med]==buscado) {
            pos=med;
        }else
            if(buscado>v[med]) {
                li=med+1;
            }else {
                ls=med-1;
            }
    }
    return pos;
}

void ingresarRandom(int v[], int ce, int max) {
    int i, aux, pos;
    for(i=0; i<ce; i++) {
        do {
            aux=rand()%max;
            pos=buscar(v, aux, i);
        }while(aux<100 || aux >999 || pos!=-1);
        v[i]=aux;
    }
}

int ingresarDatosRango(int min, int max, int desigual) {
    int numero;
    printf("Ingrese un numero entre %d y %d\n", min, max);
    scanf("%d", &numero);
    while((numero<min || numero>max) && numero!=desigual) {
        printf("Numero no valido\n");
        printf("Ingrese un numero entre %d y %d\n", min, max);
        scanf("%d", &numero);
    }
    return numero;
}

int ingresarMayorA(int mayorA) {
    int numero;
    do {
        printf("Ingrese un numero mayor a %d\n", mayorA);
        scanf("%d", &numero);
        if(numero<mayorA)
            printf("Numero no valido.\n");
    }while(numero<mayorA);
    return numero;
}

int posMinimo(int v[], int ini, int ce) {
    int i, posMin;
    posMin = ini;

    for(i=ini+1; i<ce; i++) {
        if (v[i] < v[posMin])
            posMin = i;
    }
    return posMin;
}

void ordenar(int v[], int ce) {
    int i, pmin, aux;
    for(i=0; i<ce-1; i++) {
        pmin = posMinimo(v, i, ce);
        if(pmin!=i) {
            aux=v[i];
            v[i]=v[pmin];
            v[pmin]=aux;
        }
    }
}

void ordenarParalelos(int vec1[], int vec2[], int ce) {
    int i, j, aux;
    for(i=0; i<ce-1; i++)
        for(j=0; j<ce-1-i; j++) {
            if(vec1[j] < vec1[j+1]) {
                aux=vec1[j];
                vec1[j] = vec1 [j+1];
                vec1[j+1] = aux;

                aux=vec2[j];
                vec2[j] = vec2[j+1];
                vec2[j+1]= aux;
            }
        }
}

int menorValor(int v[], int ce) {
    int min = v[0], i;
    for(i=1; i<ce; i++) {
        if(v[i]<min)
            min=v[i];
    }
    return min;
}
void mostrarMenorVenta(int v[], int min, int ce) {
    int i;
    printf("La menor venta es %d y corresponde a los vendedores:\n", min);
    for(i=0; i<ce; i++) {
        if(v[i]==min) {
            printf("%d, ", i+1001);
        }
    }
}
void mostrarLista(int v[], int ce) {
    int i;
    for(i=0; i<ce; i++) {
        printf("%d\n", v[i]);
    }
}

void mostrarListas(int vec1[], int vec2[], int ce) {
    int i;
    printf("Codigo de articulo\tCantidad vendida\n");
    for(i=0; i<ce; i++) {
        printf("%d\t\t\t%d\n",vec1[i], vec2[i]);
    }
}
