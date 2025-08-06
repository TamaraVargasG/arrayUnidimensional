#include <iostream>
using namespace std;
int main() {
    const int tamano = 10;

    double array[tamano];

    
    cout << "Ingrese los valores del array:" << endl;
    for (int i = 0; i < tamano; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> array[i];
    }

    double suma = 0;
    for (int i = 0; i < tamano; i++) {
        suma += array[i];
    }

    double media = suma / tamano;

    cout << "Array:" << endl;
    for (int i = 0; i < tamano; i++) {
        cout << array[i] << " ";
    }
    cout << endl;

    cout << "Media: " << media << endl;

    return 0;
}
