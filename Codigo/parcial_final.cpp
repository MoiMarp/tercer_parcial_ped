#include <iostream>
#include <string>


int EncontrarMaximo(int datos[], int n, int indice) {

    if (indice == 0) {
        return datos[0];
    }


    int mayorResto = EncontrarMaximo(datos, n, indice - 1);

    
    if (datos[indice] > mayorResto) {
        return datos[indice];
    }
    return mayorResto;
}

