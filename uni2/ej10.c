//
// Created by WIN10 on 31/8/2025.
//
#include <stdio.h>
#include<stdlib.h>
#define col 3
#define fil 3

//prototipos
void iniciarMatriz(char[][col], int, int);
void mostrarMatriz(char[][col], int, int);
int validarEntrada(int, int);
int ganoPartida(char [][col], int, int, char);

int main() {
    char tablero[fil][col];
    int fila, columna, i=0, gano;
    iniciarMatriz(tablero, fil, col);

    do {
        if(i%2==0) {
            printf("Jugador 1\n");
        }
        else if (i%2!=0)
            printf("Jugador 2\n");
        printf("Fila:\n");
        fila=validarEntrada(1, 3);
        printf("columna:\n");
        columna=validarEntrada(1, 3);
        while(tablero[fila-1][columna-1]=='X'||tablero[fila-1][columna-1]=='O') {
            printf("Casillero ocupado. Elija otro\n");
            printf("Fila:\n");
            fila=validarEntrada(1, 3);
            printf("columna:\n");
            columna=validarEntrada(1, 3);
        }
        if(i%2==0) {
            tablero[fila-1][columna-1]='X';
            gano=ganoPartida(tablero, fil, col, 'X');
            if(gano==1)
                printf("El ganador es el jugador 1!\n");
        }
        else if(i%2!=0) {
            tablero[fila-1][columna-1]='O';
            gano=ganoPartida(tablero, fil, col, 'O');
            if(gano==1)
                printf("El ganador es el jugador 2!\n");
        }

        mostrarMatriz(tablero, fil, col);
        i++;
    }while(i<9 && gano==0);

    return 0;
}

//funciones
void iniciarMatriz(char m[][col], int f, int c) {
    int i, j;
    for(i=0; i<f; i++){
        for(j=0; j<c; j++)
            m[i][j]=' ';
    }
}
void mostrarMatriz(char m[][col], int f, int c){
    int i, j, k;
    for(k=0; k<c; k++)
        printf("  %d ", k+1);
    printf("\n");
    for(i=0; i<f; i++){
        printf("%d|", i+1);
        for(j=0; j<c; j++){
            printf(" %c |", m[i][j]);
            }
        printf("\n");
        }
}
int validarEntrada(int min, int max) {
    int num;
    do {
        printf("Ingrese un numero entre %d y %d: ", min, max);
        scanf("%d", &num);
        if(num<min || num>max)
            printf("Numero invalido\n");
    }while (num<min || num>max);
    return num;
}
int ganoPartida(char mat[][col], int f, int c, char letra) {
    int i=0, j, gano=0, contH=0, contV=0, contDD=0, contDL=0;
    while(gano==0 && i<f) {
        for(j=0; j<c; j++) {
            if(mat[i][j]==letra)
                contH++;
            if(mat[j][i]==letra)
                contV++;
            if(i==j && mat[i][j]==letra)
                contDD++;
            if(mat[i][c-1-i]==letra)
                contDL++;
        }

        if(contH==3 || contV==3 || contDD==3 || contDL==3) {
            printf("%d\n%d\n%d\n%d\n", contV, contH, contDL, contDD);
            gano=1;
        }

        i++;
        contH=0;
        contV=0;
    }
    return gano;
}