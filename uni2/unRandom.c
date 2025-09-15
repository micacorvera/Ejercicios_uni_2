//
// Created by WIN10 on 1/9/2025.
//
#include <stdio.h>
/*2.5 Se desea desarrollar un sistema de reservas de entradas para un cine. La sala consta de 12 filas numeradas de
la 1 a la 12 y cada fila tiene 9 butacas numeradas a partir de la columna central, con las butacas impares a la
derecha y las pares a la izquierda, como en el siguiente esquema:
                                         8 6 4 2 1 3 5 7 9
Para la carga, se debe mostrar al usuario un esquema con las butacas disponibles y reservadas, marcando
con la letra D las disponibles y con la letra R las reservadas.
Por cada reserva se debe solicitar la fila y número de butaca a reservar. Cada vez que se realice una
reserva se deberá actualizar el esquema que muestra las butacas. Si la butaca seleccionada ya estaba
ocupada se debe informar al usuario para que seleccione otra. El proceso de reserva finaliza con una fila
con un número negativo.
Al finalizar mostrar:
a. la cantidad de asientos disponibles y la cantidad de asientos reservados.
b. los números de filas que quedaron vacías.
c. la o las filas con mayor cantidad de espectadores.
d. un listado con la cantidad de personas que se sentaron en los mismos números de butacas en
todo el cine ordenado de mayor a menor. Por ejemplo:
                                     Butaca    Cantidad
                                        1         10
                                        4          6
                                        8          2
*/
int BusquedaSecuencial(int[], int, int);
void MostrarCine(char[][9], int, int);
int ValDato(int, int, int);
void PtoA(char[][9], int, int);
int max(int[], int);
void PtoB(char[][9], int);
void PtoC(int[], int, int);
void PtoD(char[][9], int, int, int[], int[]);
void OrdenamientoPorSeleccion(int[], int[], int);
int BuscarMax(int[], int, int);
int main()
{
    char cine[12][9];
    int Butacas[9]={8, 6, 4, 2, 1, 3, 5, 7, 9}, f, c;
    int fila, butaca, PosBut, SumaButaca[9]={0};
    int maximo, vFila[12]={0}, suma;
    for(f=0;f<12;f++){     //necesitamos mostrar que están todas disponibles al principio. Luego, se van reservando uno por uno.
        for(c=0;c<9;c++)
            cine[f][c]='D'; //D: DISPONIBLE; R: RESERVADO
    }
    printf("\nHola! Ingresar el numero de fila del 1 al 12 - numero negativo para finalizar: ");
    fila=ValDato(-1, 1, 12);
    while(fila>0){
        MostrarCine(cine, 12, 9);   //guía para indicar cuales estan disponibles y cuales no.
        printf("\nIngrese el numero de butaca (solo las que estas disponibles que lo indica con 'D'): ");
        scanf("%d", &butaca);
        PosBut=BusquedaSecuencial(Butacas, butaca, 9);
        if(PosBut!=-1){
            if(cine[fila-1][PosBut]!='R')    //hay que evaluar si esta reservado o no.
                cine[fila-1][PosBut]='R';
            else
                printf("\nBUTACA RESERVADA. INGRESE OTRO\n");
        }
        else
            printf("\nNRO DE BUTACA INEXISTENTE");
        printf("\nHola! Ingresar el numero de fila del 1 al 12 - numero negativo para finalizar: ");
        fila=ValDato(-1, 1, 12);
    }
    for(f=0;f<12;f++){    //contar los reservados para luego calcular el maximo de espectadores por fila en b).
        suma=0;
        for(c=0;c<9;c++){
            if(cine[f][c]=='R')
                suma++;
        }
        vFila[f]=suma;
    }
    maximo=max(vFila, 12);
    PtoA(cine, 12, 9);  ///a. la cantidad de asientos disponibles y la cantidad de asientos reservados.
    PtoB(cine, 12);    ///b. los números de filas que quedaron vacías.
    PtoC(vFila, 12, maximo);   ///c. la o las filas con mayor cantidad de espectadores.
    PtoD(cine, 12, 9, SumaButaca, Butacas); ///d. un listado con la cantidad de personas que se sentaron en los mismos números de butacas en todo el cine ordenado de mayor a menor.
    return 0;
}
int ValDato(int fin, int lim, int sup)
{
    int num;
    do{
        scanf("%d", &num);
        if((num<lim || num>sup) && num>=fin)
            printf("\nError. Ingresar nro de fila entre %d y %d o ingrese un valor negativo para finalizar: ", lim, sup);
    }while((num<lim || num>sup) && num>fin);
    return num;
}
void MostrarCine(char cinema[][9], int cf, int cc)
{
    int f, c;
    printf("\n\tBUT. 8   BUT. 6  BUT. 4  BUT. 2   BUT. 1  BUT. 3  BUT. 5  BUT. 7  BUT. 9");
    for(f=0;f<cf;f++){
        printf("\nFILA %d", f+1);
        for(c=0;c<cc;c++)
            printf("%6c\t", cinema[f][c]);
        printf("\n");
    }
}
int BusquedaSecuencial(int v[], int dato, int ce)
{
    int i=0, p=-1;
    while(i<ce && p==-1)
    {
        if(v[i]==dato)
            p=i;
        else
            i++;
    }
    return p;
}
void PtoA(char matriz[][9], int cf, int cc){
    int f, c, disp=0, reser=0;
     for(f=0;f<cf;f++){
        for(c=0;c<cc;c++){
            if(matriz[f][c]=='D')
                disp++;
            else
                reser++;
        }
     }
     printf("\nCantidad de asientos disponibles: %d", disp);
     printf("\nCantidad de asientos reservados: %d", reser);
}
void PtoB(char ci[][9], int Cf)
{
    int f, suma;
    for(f=0;f<Cf;f++){
        if(ci[f][0]=='D' && ci[f][1]=='D' && ci[f][2]=='D' && ci[f][3]=='D' && ci[f][4]=='D' && ci[f][5]=='D' && ci[f][6]=='D' && ci[f][7]=='D' && ci[f][8]=='D')
             printf("\nNumero de fila vacia: %d", f+1);
    }
}
int max(int vec[], int li)
{
    int i, Max=vec[0];
    for(i=1;i<li;i++){
        if(vec[i]>Max)
            Max=vec[i];
    }
    return Max;
}
void PtoC(int filas[], int hasta, int MaxEspec){
    int i;
    for(i=0;i<hasta;i++){
        if(filas[i]==MaxEspec) //por si hay mas de un maximo de espectadores
            printf("\nFila %d con mayor cantidad de espectadores: %d", i+1, MaxEspec);
    }
}
void PtoD(char mCine[][9], int CantFilas, int CantCol, int SumaButPorColumnas[], int buts[])
{
    int f, c, suma, j;
    for(c=0;c<CantCol;c++){
        suma=0;
        for(f=0;f<CantFilas;f++){
            if(mCine[f][c]=='R')
                suma++;
        }
        SumaButPorColumnas[c]=suma;
    }
    OrdenamientoPorSeleccion(SumaButPorColumnas, buts, CantCol);
    printf("\n\tButaca\tCantidad");
    for(j=0;j<CantCol;j++)
        printf("\n\t%2d\t%3d", buts[j], SumaButPorColumnas[j]);
}
void OrdenamientoPorSeleccion(int SumaBut[], int but[], int tam)
{
    int i, pmax, aux1, aux2;
    for(i=0;i<tam-1;i++){
        pmax=BuscarMax(SumaBut, i, tam);
        if(pmax!=i){
            aux1=SumaBut[i];
            SumaBut[i]=SumaBut[pmax];
            SumaBut[pmax]=aux1;
            //ordenar las butacas:
            aux2=but[i];
            but[i]=but[pmax];
            but[pmax]=aux2;
        }
    }
}
int BuscarMax(int v[], int ini, int CE)
{
    int posmax=ini, i;
    for(i=ini+1;i<CE;i++){
        if(v[i]>v[posmax])
            posmax=i;
    }
    return posmax;
}