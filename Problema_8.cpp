// El programa solicita al usuario un número del 1 al 7 y luego imprime el día correspondiente.
#include <iostream>
#include <windows.h>
using namespace std; 
int main () {
	system("Color D");
	while(true){
	int dia;
	cout<<"\n";	
	cout<<"Digita un numero entre el 1 y el 7: ";
	cin>>dia; 
	switch (dia){
		case 1: cout<<"Lunes";
		break;
		
		case 2: cout<<"Martes";
		break;
		
		case 3: cout<<"Miercoles";
		break;
		
		case 4: cout<<"Jueves";
		break; 
		
		case 5: cout<<"Viernes";
		break;
		
		case 6: cout <<"Sabado";
		break;
		
		case 7: cout<<"Domingo";
		break;
		
		default:
			cout<<"El numero  digitado o caracter no es valido";
	}
}

}
