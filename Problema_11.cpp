//Si los numeros son psotivos, se suma, pero si uno de los numeros es negativo, se acaba el programa.

#include <iostream>
#include <windows.h>

using namespace std;
int main () {
	system("Color D");
	int contador = 0;
	int suma, n1, n2;

	while(contador<1){
		cout<<"Digite el primer numero: ";
	    cin>>n1;
	    cout<<"Digite el segundo numero: ";
	    cin>>n2;
		if(n1>0 and n2>0){
			suma= n1+n2;
			cout<<"el resultado de la suma es de: "<<suma<<endl;
		} else {
			contador++;
		} 
		
	}
	
	
}
