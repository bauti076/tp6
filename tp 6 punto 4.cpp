#include <iostream>
using namespace std;


void cargarVector(int vec[], int tam) {
    for (int i = 0; i < tam; i++) {
        cout << "Ingresa el elemento " << i + 1 << ": ";
        cin >> vec[i];
    }
}


bool estaOrdenado(int vec[], int tam) {
    for (int i = 0; i < tam -1; i++) {
        if (vec[i] > vec[i+1]) {
            return false;  
        }
    }
    return true; 
}


void imprimirVector(int vec[], int tam) {
    for (int i =0; i< tam; i++) {
        cout << vec[i] << " ";
    }
    cout << endl;
}

int main() {
    const int TAM = 10;
    int vector[TAM];

    cout << "Cargando vector de 10 elementos:" << endl;
    cargarVector(vector, TAM);

    cout << "Vector ingresado: ";
    imprimirVector(vector, TAM);

    
    if (estaOrdenado(vector, TAM)) {
        cout << "El vector está ordenado de menor a mayor." << endl;
    } else {
        cout << "El vector NO está ordenado de menor a mayor." << endl;
    }

    return 0;
}
