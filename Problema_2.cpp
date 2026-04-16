// 2)	Algoritmo que lea dos números, calculando y escribiendo el valor de su suma, resta, producto y división.
#include <iostream>
#include <iomanip>
using namespace std;
int main () {
	
	int primer_num, segundo_num;                         //Declaramos 2 variableas enteras para teclear.
	
	cout<<"Digite el primer numero: ";
	cin>>primer_num;
	cout<<"Digite el segundo numero: ";
	cin>>segundo_num;
	
	int suma, resta, producto;
	float division;                                              //Declaramos 4 variables para hacer las operaciones basicas.
	suma = primer_num + segundo_num;
	resta = primer_num - segundo_num;
	producto = primer_num * segundo_num;
	
	cout<<"El resultado de la suma es de: "<<suma<< endl;                //Imprimimos el resultado de  las 3 operaciones.
	cout<<"El resultado de la resta es de: "<<resta<< endl;
	cout<<"El resultado del producto es de: "<<producto<< endl;
	
	if (primer_num and segundo_num !=0)                                                    //Realizamos un condicional para preguntar si hay un 0 en las 2 variables "interactivas" que 
	{division = static_cast<float>(primer_num) /static_cast<float>(segundo_num);  
	cout<< fixed << setprecision(2);                                                       //le proporcionamos al usuario.
	cout<<"El resultado de la division es de: "<<division<< endl;}                         //Si es asi, lo que hara el condicinal es lanzar un mensaje de error, si no hay 0, hara las division
	else{                                                                                  // de manera normal y la imprimira. 
	cout<<"Error, no es posible realizar una division entre 0";}
	
	return 0;
}

/* La libreria "manip" nos sirve para poder añadir las intruciones de "fixed" y "setprecision" que nos sirven para poder manipular el resultado a las decimales
que queramos, en este caso 2.
Ademas que la palabra "Static_cast" es para poder cambiar el tipo de datos o tipado de datos, de una variable. 
en este caso cambio el tipo de dato de las 2 variables que el usuario teclea, a flotantes o decimales. */ 

