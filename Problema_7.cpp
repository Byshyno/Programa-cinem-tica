/* Hacer un programa que que lea el sexo de los estudiantes. */

#include <iostream>
#include <windows.h>
#include <string>
using namespace std;
int main() {
	system("Color D");
    string s;      
	cout<<"Digite el sexo de la persona (solo m o f): ";
	cin>>s;
	                                               
    if (s=="m"){
    	cout<<"Es hombre";}
    	else if(s=="f"){
    	cout<<"Es mujer";}
    	else
    	{cout<<"Error, caracter escrito no identificado!";}
		
	

    return 0;
}

