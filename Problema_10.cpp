//Este programa solicita un número al usuario y utilizando el bucle *While* para contar cuantos digitos tiene el número.
#include <iostream>
using namespace std;

int main() {
    int numero;
    int contador = 0;

    cout << "Ingresa un numero entero: ";
    cin >> numero;
    
    while (numero > 0) {
        numero /= 10;
        contador++;
    }
    

    cout<<"El numero tiene "<<contador <<" digitos."<<endl;

    return 0;
}

