#include <iostream>
using namespace std;

int main() {
    const int TAM = 8;
    int vector[TAM];
    int sumaTotal = 0;
    int Mayores36 = 0;
    int Mayores50 = 0;

    cout << "Ingrese " << TAM << " elementos enteros:" << endl;

    for (int i = 0; i < TAM; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> vector[i];

     
        sumaTotal += vector[i];

      
        if (vector[i] > 36) {
            Mayores36 += vector[i];
        }

    
        if (vector[i] > 50) {
            Mayores50++;
        }
    }

    cout << "RESULTADOS:" << endl;
    cout << "1. Suma total de todos los elementos: " << sumaTotal << endl;
    cout << "2. Suma de elementos mayores a 36: " << Mayores36 << endl;
    cout << "3. Cantidad de valores mayores a 50: " << Mayores50 << endl;

    return 0;
}

