#include <iostream>
using namespace std;


void cargarVector(int vec[], int tam) {
    for (int i =0; i <tam; i++) {
        cout << "Ingresa el elemento " <<i+1 << ": ";
        cin >> vec[i];
    }
}

void sumarVectores(int vec1[], int vec2[], int vecSuma[], int tam) {
    for (int i =0; i<tam; i++) {
        vecSuma[i] = vec1[i] + vec2[i];
    }
}


void imprimirVector(int vec[], int tam) {
    for (int i =0; i <tam; i++) {
        cout << vec[i] << " ";
    }
    cout << endl;
}

int main() {
    const int TAM = 5; 
    int vector1[TAM], vector2[TAM], vectorSuma[TAM];

    cout << "Cargando primer vector:" << endl;
    cargarVector(vector1, TAM);

    cout << "Cargando segundo vector:" << endl;
    cargarVector(vector2, TAM);

  
    sumarVectores(vector1, vector2, vectorSuma, TAM) ;

    
    cout<<"Vector 1: ";
    imprimirVector(vector1, TAM);

    cout<<"Vector 2: ";
    imprimirVector(vector2, TAM);

    cout<<"Suma del vector: ";
    imprimirVector(vectorSuma, TAM);

    return 0;
}
