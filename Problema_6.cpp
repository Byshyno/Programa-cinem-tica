/* Calcular el area de un triangulo */
#include <iostream>
#include <windows.h>
using namespace std;

int main () {
	system ("Color D");
	float altura, base, area;                         //Declaramos 3 variables flotantes.
	
	cout<<"Digite la altura: ";                   // Digitamos el valor de la altura y la base.
	cin>>altura;
	cout<<"Digite la base: ";
	cin>>base;
	
	area = altura*base;              //Realizamos la operacion matematica.
 	
	cout<<"El valor del area es de: "<<area<< endl;     //Imprimimos el resultado del area.
	
	
	return 0;



}
