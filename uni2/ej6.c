//
// Created by WIN10 on 30/8/2025.
//
#include<stdio.h>
#include <stdlib.h>
#define col 9
#define fil 12

//prototipos de funciones
void cargarMatriz(char[][col], int, int);
void mostrarMatriz(char [][col], int[], int, int);
int buscarColumna(int[], int, int);
int validarRango(int, int, int);
void verificarEspacio(char[][col], int, int, int, int[]);
int contarSi(char[][col], int, int, char);
void sumarSiFilas(char[][col], int, int, int[], char);
void sumarSiColumnas(char[][col], int, int, int[], char);
void mostrarVectores(int[], int[], int);
void mostrarValores(int [], int, int);
int buscarMayor(int[], int);
void ordenarParalelos(int [], int[], int);


int main() {
    char butacas[fil][col];
    int cantButacas, fila, numero, numeroReal, i=0, sumaColumnas[col]={0}, cantR, cantD, mayorCant, sumaFilas[fil]={0};
    int columnas[col]={8, 6, 4, 2, 1, 3, 5, 7, 9};

    cargarMatriz(butacas, fil, col);
    mostrarMatriz(butacas, columnas, fil, col);

    printf("---Asiento %d---\n", i+1);
    printf("Seleccione la fila. Ingrese un n. negativo para finalizar:\n");
    fila=validarRango(1, 12, 0);
    while(fila>0) {
        printf("Seleccione el numero de butaca:\n");
        numero=validarRango(1, 9, 9);
        numeroReal=buscarColumna(columnas, col, numero);
        while(butacas[fila-1][numeroReal]=='R') {
            printf("El asiento ya esta ocupado, seleccione otro\n");
            fila=validarRango(1, 12, 0);
            numero=validarRango(1, 9, 9);
        }
        printf("Indique la cantidad de butacas (a la derecha) a reservar\n");
        cantButacas=validarRango(1, 9, 9);
        verificarEspacio(butacas, cantButacas, fila, numero, columnas);
        //butacas[fila-1][numeroReal]='R';
        mostrarMatriz(butacas, columnas, fil, col);
        i++;
        printf("---Asiento %d---\n", i+1);
        printf("Seleccione la fila:\n");
        fila=validarRango(1, 12, 0);
    }

    printf("Reserva finalizada\n");
    mostrarMatriz(butacas, columnas, fil, col);

    cantD=contarSi(butacas, fil, col, 'D');
    cantR=contarSi(butacas, fil, col, 'R');
    printf("Cantidad de asientos disponibles: %d\n", cantD);
    printf("Cantidad de asientos reservados: %d\n", cantR);
    sumarSiFilas(butacas, fil, col, sumaFilas, 'R');
    sumarSiColumnas(butacas, fil, col, sumaColumnas, 'R');
    printf("Numeros de filas vacias:\n");
    mostrarValores(sumaFilas, fil, 0);
    mayorCant=buscarMayor(sumaFilas, fil);
    printf("Filas con mayor cantidad de espectadores:\n");
    mostrarValores(sumaFilas, fil, mayorCant);
    ordenarParalelos(sumaColumnas, columnas, col);
    mostrarVectores(columnas, sumaColumnas, col);

    return 0;
}

//funciones
void cargarMatriz(char mat[][col], int f, int c) {
    int i, j;
    for(i=0; i<f; i++) {
        for(j=0; j<c; j++)
            mat[i][j]='D';
    }
}
void mostrarMatriz(char mat[][col], int vec[], int f, int c) {
    int i, j, k;
    printf("\t\tPantalla\t\t\n");
    printf("Numero\t");
    for(k=0; k<c; k++) {
        printf(" %d ", vec[k]);
    }
    printf("\n");
    for(i=0; i<f; i++) {
        printf("fila %d: ", i+1);
        for(j=0; j<c; j++)
            printf(" %c ", mat[i][j]);
        printf("\n");
    }
}
int validarRango(int min, int max, int menorA) {
    int num;
    do {
        printf("Ingrese un numero entre %d y %d o menor a %d\n", min, max, menorA);
        scanf("%d", &num);
        if((num<min || num>max) && num>menorA) {
            printf("Ubicacion inexistente\n");
        }
    }while((num<min || num>max) && num>menorA);
    return num;
}
int buscarColumna(int vec[], int ce, int valor) {
    int i, pos=-1;
    for(i=0; i<ce; i++) {
        if(vec[i]==valor) {
            pos=i;
        }
    }
    return pos;
}
int contarSi(char mat[][col], int f, int c, char estado) {
    int i, j, cant=0;
    for(i=0; i<f; i++) {
        for(j=0; j<c; j++) {
            if(mat[i][j]==estado)
                cant++;
        }
    }
    return cant;
}
void verificarEspacio(char mat[][col], int num, int f, int c, int vec[]) {
    int j, k, existe=0, pos;
    pos=buscarColumna(vec, col, c);
    for(j=pos; j<(pos+num); j++) {
        if(mat[f-1][j]=='R')
            existe=1;
    }
    if(existe==1 || num>(9-pos))
        printf("Error. No hay %d asientos disponibles a partir de F%dN%d\n", num, f, c);
    else if(existe==0 && num<=(9-pos)) {
        printf("Asientos reservados desde F%dN%d hasta F%dN%d\n", f, c, f, vec[pos+num-1]);
        for(k=pos; k<(pos+num); k++) {
            mat[f-1][k]='R';
        }
    }
}

void sumarSiFilas(char mat[][col], int f, int c, int vec[], char estado) {
    int i, j;
    for(i=0; i<f; i++) {
        for(j=0; j<c; j++) {
            if(mat[i][j]==estado)
                vec[i]++;
        }
    }
}
void sumarSiColumnas(char mat[][col], int f, int c, int vec[], char estado) {
    int i, j;
    for(i=0; i<c; i++) {
        for(j=0; j<f; j++) {
            if(mat[i][j]==estado)
                vec[j]++;
        }
    }
}
void mostrarVectores(int vec1[], int vec2[], int ce) {
    int i;
    printf("Butaca\tcantidad\n");
    for(i=0; i<ce; i++) {
        printf("%d\t%d\n", vec1[i], vec2[i]);
    }
}
int buscarMayor(int vec[], int ce) {
    int i, mayor=vec[0];
    for(i=1; i<ce; i++) {
        if(vec[i]>mayor)
            mayor=vec[i];
    }
    return mayor;
}
void mostrarValores(int vec1[], int ce, int valor) {
    int i;
    printf("El valor es %d y se repite en los numeros:\n", valor);
    for(i=0; i<ce; i++) {
        if(vec1[i]==valor)
            printf("%d, ", i+1);
    }
    printf("\n");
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