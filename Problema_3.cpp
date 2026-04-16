// (3)mayor o menor

#include<iostream> //libreria

using namespace std; //este comando es para no estar poniendo en cada linea std::, es mas facil pornerlo asi y ya esta.

int main(){
	int n1,n2;//esto es para decirle al codigo las variables que vamos a utilizar
	
	cout<<"introduzca un numero: "; // el cout es para que el texto que ponemos entre comillas salga cuando se este ejcutando el programa
	cin>>n1; // cin es para agregar el valor de la variable
	cout<<"introduzca otro numero: ";
	cin>>n2;
	
	if(n1==n2){ // el if es para la sentencia de si no 
		cout<<"Los 2 numeros son iguales: ";
	}
	else if(n1>n2){
		cout<<"El mayor es: "<<n1;
	}
	else{ // else es para asignar que si es falso lo de arriba se agregue lo que esta en la llave de else 
		cout<<"El mayor es: "<<n2;
	}
	return 0;// esto es par que el programa se reinicie 
}

