#include <iostream>
using namespace std;

int main() {
    int suma = 0;
    int contador = 1;

    while (contador <= 5) {
        suma += contador;
        contador++; 
    }

    cout << "La suma de los números del 1 al 5 es: " << suma << endl;

    return 0;
}

