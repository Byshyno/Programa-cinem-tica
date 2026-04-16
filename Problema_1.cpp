/*1)	Dadas dos variables numéricas A y B, que el usuario debe teclear, se pide realizar
 un algoritmo que intercambie los valores de ambas variables y muestre cuanto valen al final
  las dos variables (recuerda la asignación).*/
#include <iostream>
#include <windows.h>
using namespace std;

int main() {
	
	system ("Color d");
    // declarar las variables A y B
    float A, B, C;

    // Solicitar al usuario que ingrese los valores de A y B
    cout << "\n";  
    cout << "Introduce el valor de A: ";
    cin >> A;
    cout << "Introduce el valor de B: ";
    cin >> B;

    // Mostrar los valores iniciales
    cout << "Valores iniciales = A: " << A << " y" " B: " << B << endl;

    // Intercambio de variables (metodo de la 3ra variable temporal)
    C = A;
    A = B;
    B = C;

    // Mostrar los valores despues del intercambio
    cout << "Valores despues del intercambio = A: " << A << " y" " B: " << B << endl;

    return 0;
}

