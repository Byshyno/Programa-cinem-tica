#include <iostream>
#include <windows.h>
#include <iomanip>
using namespace std;

int main() {
    system("Color D");

    int operacion, suma, resta, producto;
    float division,num1,num2;

    cout << "Bienvenido a la Calculadora Byshyno.exe!";
    
    cout << "\n";

    while (true) {
    	cout << "1 - Suma. ";
        cout << "2 - Resta. ";
        cout << "3 - Multiplicacion. ";
        cout << "4 - Division. ";
        cout << "5 - Salir. ";
        
        cout<<"\n";
        
        cout << "Digite la operacion que desea realizar: ";
        cin >> operacion;

        if (operacion == 5) {
            cout << "Saliendo del programa. Adios";
            break;
        }

        if (operacion >= 1 and operacion <= 4) {
            cout << "Digite el primer numero: ";
            cin >> num1;
            cout << "Digite el segundo numero: ";
            cin >> num2;

            suma = num1 + num2;
            resta = num1 - num2;
            producto = num1 * num2;

            switch (operacion) {
                case 1:
                    cout << "El resultado de la suma es: " << suma << endl;
                    break;
                case 2:
                    cout << "El resultado de la resta es: " << resta << endl;
                    break;
                case 3:
                    cout << "El resultado de la multiplicacion es: " << producto << endl;
                    break;
                case 4:
                    if (num2 != 0) {
                        cout << fixed << setprecision(2);
                        division = num1 / num2;
                        cout << "El resultado de la division es: " << division << endl;
                    } else {
                        cout << "Error, no es posible realizar una division entre 0." << endl;
                    }
                    break;
            }
        } else {
            cout << "Error, la operacion que desea realizar no se encuentra." << endl;
        }
        cout << "\n";
    }
    
    return 0;
}


