// 5)	}Se pide representar el algoritmo que nos calcule la suma de los N primeros números pares. 
//Es decir, si insertamos un 5, nos haga la suma de 6+8+10+12+14.

#include <iostream>
using namespace std;

int main() {
    int n;                                     //Declaramos la variable que el usuario  va a teclear.
    cout << "Digite un numero: ";
    cin >> n;

    int suma = 0;                            //Declaramos 3 variables enteras llamadas, suma, contadot y numero.
    int contador = 0;
    int numero = n + 1;                       //Esta variable va a llevar en su interior el valor que el usuario introduzca más 1.

    while (contador < n) {                   //Creamos un bucle while (Mientras) que va a preguntar las veces que sea necesario si contador es menor que n.
        if (numero % 2 == 0) {               //Osea, si es menor al valor que el usuario tecleo. mientras que sea verdadera la condion, el bucle seguira hasta que sea igual.
            suma += numero;                  //Si el condicional es verdadero, lo que hara es preguntar si la variable "numero" es par, si es par, lo que  hara es, editar la
            contador++;                      //variable "suma", añadiendole el valor de la variable "numero" e incrementando el valor de la variable "contador".
        }
        numero++;                             //En caso tal de que el numero no sea par, lo que hara es que se le incrementara un 1 en el valor de la variable numero y ahora si
    }                                         //par.

    cout << "La suma de los primeros " << n << " numeros pares es de: " << suma << endl;                   //Imprimimos ya el resultado con la suma hecha.

    return 0;
}

