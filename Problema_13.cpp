#include <iostream>

using namespace std;
int main () {
	
	int i=0,clima,suma_t;
	int temp_m,temp_b=999,temp_a=0;
	while(i<24){
		cout<<"Digite la temperatura altual: ";
		cin>>clima;
		suma_t +=clima;
		temp_m = suma_t/6;
		
		if(clima > temp_a){
			temp_a = clima;
		}
		if(clima < temp_b){
			temp_b = clima;
		}
		
		i+=4;
		
	}
	cout<<"La temperatura media es de "<<temp_m<<endl;
	cout<<"La temperatura mas alta es: "<<temp_a<<endl;
	cout<<"La temperatura mas baja es: "<<temp_b<<endl;
	
	
	
	
}
