#include <iostream>
using namespace std;

void cargarVector(int vec[], int tam) {
    cout << "Ingrese " << tam << " elementos enteros:" << endl;
    for (int i = 0; i < tam; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> vec[i];
    }
}

void mostrarVector(int vec[], int tam) {
    cout << "\nElementos del vector:" << endl;
    for (int i = 0; i < tam; i++) {
        cout << "vec[" << i << "] = " << vec[i] << endl;
    }
}

int main() {
    const int TAM = 5;
    int vector[TAM];

    cargarVector(vector, TAM);
    mostrarVector(vector, TAM);

    return 0;
}
