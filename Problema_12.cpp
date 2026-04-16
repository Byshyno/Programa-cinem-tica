/*Escribe un programa que pida al usuario un número entero positivo  n. 
Luego, el programa debe imprimir los números del 1 al  n junto con la suma acumulada de esos números. Al final, muestra el total de la suma.*/
#include <iostream>
#include <conio.h>
using namespace std; 
int main () {
	int suma,n;
	cout<<"Digite un numero positivo: ";
	cin>>n;
	
	for (int contador=1;contador<=n;contador++){
		suma += contador;
		cout<<contador<<endl;
	}
	cout<<"La suma es de: "<<suma<<endl;


   getch();
   return 0;
}
