#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 5

//prototipos de funciones
int buscar(int[], int, int);
void IngresaCodigos(int[], int, int);
void mostrarCodigos(int[], int);

//main
int main(){
    int grupos[SIZE];
    srand(time(NULL));
    printf("Grupos:\n");
    IngresaCodigos(grupos, SIZE, 6);
    mostrarCodigos(grupos, SIZE);

    return 0;
}

// funciones
int buscar(int v[], int dato, int ce) {
    int i=0, pos=-1;
    while(pos==-1 && i<ce) {
        if (v[i]==dato) {
            pos = i;
        } else
            i++;
    }
    return pos;
}

void IngresaCodigos(int v[], int ce, int max){
    int i, pos, aux;
    for (i=0; i<ce; i++){
        do {
            aux=rand()%max;
            pos = buscar(v, aux, i);
        }while(pos!=-1 || (aux<1 || aux>6));
        v[i]=aux;
    }
}
void mostrarCodigos(int v[], int ce){
    int i;
    for(i=0; i<ce; i++){
        printf("%d\n", v[i]);
    }
}
