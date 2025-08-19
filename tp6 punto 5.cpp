#include <iostream>
using namespace std;

void cargarVector(float alturas[], int tam) {
    for (int i = 0; i < tam; i++) {
        cout << "Ingresa la altura que tenga la persona " << i + 1 << " (en metros): ";
        cin >> alturas[i];
    }
}

float calcularPromedio(float alturas[], int tam) {
    float suma = 0.0;
    for (int i = 0; i < tam; i++) {
        suma += alturas[i];
    }
    return suma / tam;
}

void contarAlturas(float alturas[], int tam, float promedio) {
    int mayores = 0, menores = 0;
    for (int i = 0; i < tam; i++) {
        if (alturas[i] > promedio) {
            mayores++;
        } else if (alturas[i] < promedio) {
            menores++;
        }
    }
    cout << "Cantidad de personas más altas que el promedio: " << mayores << endl;
    cout << "Cantidad de personas más bajas que el promedio: " << menores << endl;
}

int main() {
    const int TAM = 5;
    float alturas[TAM];

    
    cargarVector(alturas,TAM);


    float promedio = calcularPromedio(alturas,TAM);
    cout << "El promedio de alturas es: " << promedio << " metros" << endl;

    contarAlturas(alturas, TAM, promedio);

    return 0;
}
