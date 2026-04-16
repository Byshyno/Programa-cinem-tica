#include <windows.h>
#include <iostream>
#include <cmath>
#include <limits> 
#include <conio.h>
#include <string>
#include <sstream>
#define  color  SetConsoleTextAttribute
	
using namespace std; 

int main() {

	HANDLE hConsole = GetStdHandle( STD_OUTPUT_HANDLE );
	color(hConsole, 2);
    int tema,conversion;
    int contador = 0;
    
    
    cout<<"Bienvenido Profesor Rigo!"<<endl;
    cout<<"\n";
    cout<<"Este es un conversor de unidades!, procure convertir todas las unidades a una sola!"<<endl;
    cout<<endl;
    int contador_2 = 0;
    
    while(contador_2<1){

    	cout<<"1. Metros  a Kilometros"<<endl;
		cout<<"2. Kilometro a Metro"<<endl;
        cout<<"3. Kilometro/hora a metro/segundo"<<endl;
        cout<<"4. Metro/segundo a kilometro/hora"<<endl;
        cout<<"5. hora a segundos "<<endl;
        cout<<"6. Segundo a hora "<<endl;
        cout<<"7. Horas a minutos"<<endl;
        cout<<"8. Minutos a horas"<<endl;
        cout<<"9. Minutos a segundos"<<endl;
        cout<<"10. Segundos a minutos"<<endl;
        cout<<"11. Millas a metros"<<endl;
        cout<<"12. Millas a kilometros"<<endl;
        cout<<"13. Kilometros a millas"<<endl;
        cout<<"14. Metros a millas"<<endl;
        cout<<"15. Pies a metros"<<endl;
        cout<<"16. Millas/hora a metros/segundo"<<endl;
        cout<<"17. Pies/segundo a metros/segundo"<<endl;
        cout<<"18. Pie/segundo**2 a metro/segundo**2"<<endl;
        cout<<"19. Metro/segundo**2 a pie/segundo**2"<<endl;
        cout<<"20. Metros a pies"<<endl;
        cout<<"21. Millas/hora a kilometros/hora"<<endl;
        cout<<"22. Pies/segundo a kilometros/hora"<<endl;
        cout<<"23. Kilometros/hora a millas/hora"<<endl;
        cout<<"24. Kilometros/hora a pies/segundo"<<endl;
        cout<<"25. Digite el numero para continuar el programa"<<endl;
        cout<<"\n";
        
        cout<<"Desea realizar alguna conversion antes de empezar?"<<endl;
        cin>>conversion;
        cout<<endl;
        
    	if(cin.fail()) {
		    cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout<<"Error, caracter invalido!"<<endl;
			cout<<endl;
			} else {
    		if(conversion >= 1 and conversion<=25){
    			switch(conversion){
    		    case 1:{
    			float metros, cantidad; 
				cout<<"Digite la cantidad de metros para la conversion a kilometros (m): "; 
				cin>>metros;
				if(cin.fail()) {
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout<<"Error, caracter invalido!"<<endl;
				} else {
					cantidad = metros/1000;
    			    cout<<"La conversion de metros a kilometros es de: "<<cantidad<<" k"<<endl;
    			    cout<<"\n";
				}
    			
				break;
			}
    		    case 2:{
    			float kilometros, cantidad;
				cout<<"Digite la cantidad de kilometros para la conversion a metros (k): "; 
				cin>>kilometros;
				if(cin.fail()) {
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout<<"Error, caracter invalido!"<<endl;
				}else {
					cantidad = kilometros*1000;
    			    cout<<"La conversion de kilometros a metros es de: "<<cantidad<<" m"<<endl;
    			    cout<<"\n";
				}	
	
				break;
			}
			    case 3:{
    			float kilometro_h, cantidad; 
				cout<<"Digite la cantidad de kilometro/hora para la conversion a metro/segundo (km/h): "; 
				cin>>kilometro_h;
				if(cin.fail()) {
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout<<"Error, caracter invalido!"<<endl;
				} else {
					cantidad = (kilometro_h*1000)/3600;
    			    double redondeo_km_h = round(cantidad*100)/100;
    			    cout<<"La conversion de kilometro/hora a metro/s es de: "<<redondeo_km_h<<" m/s"<<endl;
    			    cout<<"\n";
				}
					
				break;
			}
			    case 4: {
				float metro_s, cantidad;
				cout<<"Digite la cantidad de metro/segundo para la conversion a kilometro/hora (m/s): ";
				cin>>metro_s;
				if(cin.fail()) {
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout<<"Error, caracter invalido!"<<endl;
			    }else {
			    	cantidad = (metro_s/1000)*3600;
				    double redondeo_m_s = round(cantidad*100)/100;
				    cout<<"La convesion de metro/segundo a kilometro/hora es de: "<<redondeo_m_s<<" k/h"<<endl;
				    cout<<"\n";
				}
			   
				break;
			}
			    case 5: {
				float hora,cantidad;
				cout<<"Digite la cantidad de horas para la conversion a segundos (h): ";
				cin>>hora;
				if(cin.fail()) {
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout<<"Error, caracter invalido!"<<endl;
				} else {
				    cantidad = hora *3600;
				    cout<<"La conversion de horas a segundos es de: "<<cantidad<<" s"<<endl;
				    cout<<"\n";
				}
				    			    
				break;
			}
			    case 6: {
				float segundo,cantidad;
				cout<<"Digite la cantidad de segundos para la conversion a horas (s): ";
				cin>>segundo;
				if(cin.fail()) {
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout<<"Error, caracter invalido!"<<endl;
				}else {				
				    cantidad = segundo/3600;
				    cout<<"La conversion de segundos a horas es de: "<<cantidad<<" h"<<endl;
				    cout<<"\n";
				}
	    
				break;
			}
			    case 7: {
				float hora, cantidad;
				cout<<"Digite la cantidad de horas para la conversion a minutos (h): ";
				cin>>hora;
				if(cin.fail()) {
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout<<"Error, caracter invalido!"<<endl;
				}else {				
				    cantidad = hora*60;
				    cout<<"La cantidad de horas a minutos es de: "<<cantidad<<" min"<<endl;
				    cout<<"\n";
				}
	    
				break;
			}
			    case 8: {
				float minuto,cantidad;
				cout<<"Digite la cantidad de minutos para la conversion a horas (min): ";
				cin>>minuto;
				if(cin.fail()) {
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout<<"Error, caracter invalido!"<<endl;
				}else{				
				    cantidad = minuto/60;
				    cout<<"La cantidad de minutos a horas es de: "<<cantidad<<" h"<<endl;
				    cout<<"\n";
				}
			    
				break;
			}
			    case 9:{
				float minuto,cantidad;
				cout<<"Digite la cantidad de minutos para la conversion a segundos (min): ";
				cin>>minuto;
				if(cin.fail()) {
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout<<"Error, caracter invalido!"<<endl;
				} else {				
				    cantidad = minuto*60;
				    cout<<"La cantidad de minutos en segundos es de: "<<cantidad<<" s"<<endl;
				    cout<<"\n";
			}
		    			    
				break;
			}
		    	case 10:{
				float segundo,cantidad;
				cout<<"Digite la cantidad de segundos para la conversion a minutos (s): ";
				cin>>segundo;
				if(cin.fail()) {
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout<<"Error, caracter invalido!"<<endl;
				} else {				
				    cantidad = segundo/60;
				    cout<<"La cantidad de segundos en minutos es de: "<<cantidad<<" min"<<endl;
				    cout<<"\n";
				}

				break;
		       }
		        case 11: {
		        	float milla,cantidad;
		        	cout<<"Digite la cantidad de millas para la conversion a metros (mi): ";
		        	cin>>milla;
		        	if(cin.fail()) {
					    cin.clear();
					    cin.ignore(numeric_limits<streamsize>::max(), '\n');
					    cout<<"Error, caracter invalido!"<<endl;
				} else {
					cantidad = milla*1609;
					cout<<"La cantidad de millas en metros es de: "<<cantidad<<" m"<<endl;
					cout<<endl;
				        
				}
		        	
					break;
				}
			    case 12: {
			    	float milla, cantidad;
			    	cout<<"Digite la cantidad de millas para la conversion a kilometros (mi): ";
			    	cin>>milla;
			    	if(cin.fail()) {
					    cin.clear();
					    cin.ignore(numeric_limits<streamsize>::max(), '\n');
					    cout<<"Error, caracter invalido!"<<endl;
				} else{
					cantidad = milla*1.609;
					double redo= round(cantidad*100)/100;
					cout<<"La cantidad de millas a kilometros es de: "<<redo<<" k"<<endl;
					cout<<endl;
				}
					break;
				}
				case 13: {
					float kilome,cantidad;
					cout<<"Digite la cantidad de kilometros para la conversion  a millas (k): ";
					cin>>kilome;
					if(cin.fail()) {
				    	cin.clear();
				    	cin.ignore(numeric_limits<streamsize>::max(), '\n');
				    	cout<<"Error, caracter invalido!"<<endl;
				} else{
					cantidad = kilome/1.609;
					double redo = round(cantidad*100)/100;
					cout<<"La cantidad de kilometros a millas es de: "<<redo<<" mi"<<endl;
					cout<<endl;
				}
					break;
				}
				case 14: {
					float metro,cantidad;
					cout<<"Digite la cantidad de metros para la conversion a millas (m): ";
					cin>>metro;
					if(cin.fail()) {
					    cin.clear();
					    cin.ignore(numeric_limits<streamsize>::max(), '\n');
					    cout<<"Error, caracter invalido!"<<endl;
				} else{
					cantidad = metro/1609;
				    double redo = round(cantidad*1000)/1000;
					cout<<"La cantidad de metros a millas es de: "<<redo<<" mi"<<endl;
					cout<<endl;
				}
					break;
				}
				case 15: {
					float pie, cantidad;
					cout<<"Digite la cantidad de pies para la conversion a metros (ft): ";
					cin>>pie;
					if(cin.fail()) {
					    cin.clear();
					    cin.ignore(numeric_limits<streamsize>::max(), '\n');
					    cout<<"Error, caracter invalido!"<<endl;
				}   else {
					cantidad = pie/3.281;
					double redo = round(cantidad*100)/100;
					cout<<"La cantidad de pies a metros es de: "<<redo<<" m"<<endl;
					cout<<endl;
				}
					break;
				} 
				case 16: {
					float milla,cantidad;
					cout<<"Digite la cantidad de millas/h para la conversion a metros/s (mph): ";
					cin>>milla;
					if(cin.fail()) {
					    cin.clear();
					    cin.ignore(numeric_limits<streamsize>::max(), '\n');
					    cout<<"Error, caracter invalido!"<<endl;
		        }   else {
		        	cantidad = milla/2.237;
		        	double redo = round(cantidad*100)/100;
		        	cout<<"La cantidad de millas/h a metros/s es de: "<<redo<<" m/s"<<endl;
		        	cout<<endl;
				} 
					break;
				}
				case 17: {
					float pie, cantidad;
					cout<<"Digite la cantidad de pies/segundo para la conversion a metros/segundo (ft/s): ";
					cin>>pie;
					if(cin.fail()) {
					    cin.clear();
					    cin.ignore(numeric_limits<streamsize>::max(), '\n');
					    cout<<"Error, caracter invalido!"<<endl;
			    }   else {
			    	cantidad = pie/3.281;
			    	double redo = round(cantidad*100)/100;
			    	cout<<"La cantidad de pies/s a metros/s es de: "<<redo<<" m/s"<<endl;
			    	cout<<endl;
				}
					break;
				}
				case 18: {
					float pie, cantidad;
					cout<<"Digite la cantidad de pies/segundo**2 para la conversion a metros/segundo**2 (ft/s2): ";
					cin>>pie;
					if(cin.fail()) {
					    cin.clear();
					    cin.ignore(numeric_limits<streamsize>::max(), '\n');
					    cout<<"Error, caracter invalido!"<<endl;
				}   else {
					cantidad = pie/3.2808398950131;
					double redo = round(cantidad*100)/100;
					cout<<"La cantidad de pies/s**2 a metros/s**2 es de: "<<redo<<" m/s2"<<endl;
					cout<<endl;
					
				}
					break;
				}
				case 19: {
					float metro, cantidad;
					cout<<"Digite la cantidad de metros/segundos**2 para la conversion a pies/segundos**2 (m/s2): ";
					cin>>metro;
					if(cin.fail()) {
					    cin.clear();
					    cin.ignore(numeric_limits<streamsize>::max(), '\n');
					    cout<<"Error, caracter invalido!"<<endl;
				}   else {
					cantidad = metro*0.3048;
					double redo = round(cantidad*100)/100;
					cout<<"La cantidad de metros/s**2 a pies/s**2 es de: "<<redo<<" ft/s2"<<endl;
					cout<<endl;
				}
					
					break;
				}
				case 21: {
					float milla, cantidad;
					cout<<"Digite la cantidad de millas/hora para la conversion a kilometros/hora (mph): ";
					cin>>milla;
					if(cin.fail()) {
					    cin.clear();
					    cin.ignore(numeric_limits<streamsize>::max(), '\n');
					    cout<<"Error, caracter invalido!"<<endl;
			    }   else {
			    	cantidad = milla*1.60934;
			    	double redo = round(cantidad*100)/100;
			    	cout<<"La cantidad de millas/hora a kilometro/h es de: "<<redo<<" km/h"<<endl;
			    	cout<<endl;
				}
					break;
				}
				case 20: {
					float metro,cantidad;
					cout<<"Digite la cantidad de metros para la conversion a pies (m): ";
					cin>>metro;
					if(cin.fail()) {
					    cin.clear();
					    cin.ignore(numeric_limits<streamsize>::max(), '\n');
					    cout<<"Error, caracter invalido!"<<endl;
			    }   else {
			    	cantidad = metro*3.28084;
			    	double redo = round(cantidad*100)/100;
			    	cout<<"La cantidad de metros a pies es de: "<<redo<<" ft"<<endl;
			    	cout<<endl;
				} 
					break;
				}
				case 22:{
					float pie, cantidad;
					cout<<"Digite la cantidad de pies/segundo para la conversion a kilometros/hora (ft/s): ";
					cin>>pie;
					if(cin.fail()) {
					    cin.clear();
					    cin.ignore(numeric_limits<streamsize>::max(), '\n');
					    cout<<"Error, caracter invalido!"<<endl;
			    }   else {
			    	cantidad = pie*1.09728;
			    	double redo = round(cantidad*100)/100;
			    	cout<<"La cantidad de pies/s a kilometro/h es de: "<<redo<<" km/h"<<endl;
			    	cout<<endl;
				}
					break;
				}
				case 23:{
					float kilo, cantidad;
					cout<<"Digite la cantidad de kilometros/hora para la conversion a millas/hora (km/h): ";
					cin>>kilo;
					if(cin.fail()) {
					    cin.clear();
					    cin.ignore(numeric_limits<streamsize>::max(), '\n');
					    cout<<"Error, caracter invalido!"<<endl;
				}   else {
					cantidad = kilo/1.60934;
					double redo = round(cantidad*100)/100;
					cout<<"La cantidad de kilometros/h  a millas/h es de: "<<redo<<" mph"<<endl;
					cout<<endl;
				}
					break;
				}
				case 24: {
					float kilo, cantidad;
					cout<<"Digite la cantidad de kilometros/hora para la conversion a pies/segundo (km/h): ";
					cin>>kilo;
					if(cin.fail()) {
					    cin.clear();
					    cin.ignore(numeric_limits<streamsize>::max(), '\n');
					    cout<<"Error, caracter invalido!"<<endl;
				}   else {
					cantidad = kilo*0.911344;
					double redo = round(cantidad*100)/100;
					cout<<"La cantidad de kilometros/h a pies/s es de: "<<redo<<" ft/s"<<endl;
					cout<<endl;
				}
					break;
				}
				case 25: { 
				    cout<<"Veo que no necesitamos hacer ningun tipo de conversion, continuemos con el programa :)"<<endl;
				    cout<<endl;
		            contador_2++;
					break;
				}
			 
		}
	} 
	}
    }
    color(hConsole, 2);
	cout<<"Cinematica analitica!"<<endl;
    cout<<"1. MRU 2. MRUV 3. Salir "<<endl;
    cout<<"Digite si desea resolver un problema de *MRU* o *MRUV*: ";
    cin>>tema;
    
    color(hConsole, 11);
    
    if(cin.fail()) {
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout<<"Error, caracter invalido"<<endl;
	}    if (tema >= 1 and tema <= 3) {
            while (contador < 1) {
                switch (tema) {
                    case 1: { 
                    int opcion;
                    cout<<"\n--- Movimiento Rectilineo Uniforme (MRU) ---\n";
                    cout<<"Que desea calcular? (Solo en unidades de m, km, mi, pies, km/h, m/s, mi/h, pies/s, h, min y s.)\n";
                    cout<<"1. Desplazamiento\n";
                    cout<<"2. Tiempo\n";                                                   //Pedir que operación realizar.
                    cout<<"3. Velocidad\n";
                    cout<<"4. Distancia\n";
                    cout<<"Seleccione una opcion: ";
                    cin>>opcion;
                    if(cin.fail()) {
					    cin.clear();
					    cin.ignore(numeric_limits<streamsize>::max(), '\n');
					    cout<<endl;
					    cout<<endl;
					    cout<<"Error, caracter invalido!"<<endl;
				    } else {
				    	    switch (opcion) {
                            case 1: {                                                                              
                            float des_i, des_f, desplazamiento;
                            string input, unidad;
                            cout<<"Digite la posicion inicial: ";
                            cin.ignore();
                            getline(cin,input);
                            istringstream stream(input );
                            if (!(stream >> des_i >> unidad)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m'." << endl;
                            break; }
                            if (unidad != "m" && unidad != "km" && unidad != "mi" && unidad != "pies") {
                            cout << "Error: Unidad no valida. Use m, km, mi o pies." << endl;
                            break;
                            }
                            cout<<"Digite la posicion final: ";                          //Para sacar el desplazamiento.
                            getline(cin, input);
                            stream.clear(); 
                            stream.str(input);
                            if (!(stream >> des_f >> unidad)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m'." << endl;
                            break;
                            }
                            if (unidad != "m" && unidad != "km" && unidad != "mi" && unidad != "pies") {
                            cout << "Error: Unidad no valida. Use m, km, mi o pies." << endl;
                            break;
                            }

				            desplazamiento = des_f - des_i;
                            double redondeo_des = round(desplazamiento*10000)/10000;
							cout<<"El desplazamiento es de: " << redondeo_des <<" "<<unidad<<endl;
							break;
				        }
                            case 2: {
                            float velocidad, distancia,tiempo;
                            string input, unidad_d, unidad_v,unidad_tiempo;
                            cout<<"Digite la distancia: ";
							cin.ignore();
                            getline(cin,input);
                            istringstream stream(input );
                            if (!(stream >> distancia >> unidad_d)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m'." << endl;
                            break; }
                            if (unidad_d != "m" && unidad_d != "km" && unidad_d != "mi" && unidad_d!="pies") {
                            cout << "Error: Unidad no valida. Use m, km, mi o pies." << endl;
                            break;
                            }
                            cout<<"Digite la velocidad: ";
                            getline(cin, input);
                            stream.clear(); 
                            stream.str(input);
                            if (!(stream >> velocidad >> unidad_v)) {
                            cout << "Error: Entrada no valida. Use el formato ""4 m/s." << endl;
                            break;
                            }
                            if (unidad_v != "m/s" && unidad_v != "km/h" && unidad_v != "mi/h" && unidad_v != "pies/s") {
                            cout << "Error: Unidad no valida. Use m/s, km/h, mi/h o pies/s." << endl;
                            break;
                            }
						                                                                                                           //Para sacar el tiempo.
							tiempo = distancia / velocidad;
                            double redondeado_tiempo = round(tiempo*10000)/10000;    
                            if (unidad_v == "m/s" || unidad_v == "pies/s") {
                            unidad_tiempo = "s";
                            } else if (unidad_v == "km/h" || unidad_v == "mi/h") {
                            unidad_tiempo = "h";
                            }
                            cout<<"El tiempo es de: " << redondeado_tiempo<<" "<<unidad_tiempo<<endl;
                            break;
                        }
                            case 3: {
                            float distancia, tiempo, velocidad;
                            string input, unidad_d,unidad_t,unidad_v;
                            cout<<"Digite la distancia: ";
                            cin.ignore();
                            getline(cin,input);
                            istringstream stream(input );
                            if (!(stream >> distancia >> unidad_d)) {
                            cout << "Error: Entrada no válida. Use el formato '10 m'." << endl;
                            break; }
                            if (unidad_d != "m" && unidad_d != "km" && unidad_d != "mi" && unidad_d != "pies") {
                            cout << "Error: Unidad no valida. Use m, km, mi o pies." << endl;
                            break;
                            }
                            cout<<"Digite el tiempo: ";                                                   //Para sacar la velocidad.
                            getline(cin, input);
                            stream.clear(); 
                            stream.str(input);
                            if (!(stream >> tiempo >> unidad_t)) {
                            cout << "Error: Entrada no valida. Use el formato '2 s'." << endl;
                            break;
                            }
                            if (unidad_t != "s" && unidad_t != "h") {
                            cout << "Error: Unidad no valida. Use s, h." << endl;
                            break;
                            }
                            if (tiempo>=0) {
                            velocidad = distancia / tiempo;
                            double redondeado_velocidad = round(velocidad *10000)/10000;
                            if (unidad_d == "m") {
                            	unidad_v = "m/s";
                            } else if (unidad_d == "km") {
                            	unidad_v = "km/h";
                            } else if (unidad_d == "mi"){
                            	unidad_v = "mi/h";
							} else if (unidad_d == "pies") {
								unidad_v = "pies/s";
							}
							cout<<"La velocidad es de: "<<redondeado_velocidad<<" "<<unidad_v<<endl;
						} else {
							cout<<"Error, el tiempo no puede ser negativo!"<<endl;
						}
							
                            break;
                        }
                            case 4:{
                        	float velocidad, tiempo,distancia;
                        	string input,unidad_d, unidad_v,unidad_t;
                        	cout<<"Digite la velocidad: ";
                        	cin.ignore();
                        	getline(cin, input);
                        	istringstream stream(input );
                            if (!(stream >> velocidad >> unidad_v)) {
                            cout << "Error: Entrada no valida. Use el formato '2 m/s'." << endl;
                            break;
                            }
                            if (unidad_v != "m/s" && unidad_v != "km/h" && unidad_v != "mi/h" && unidad_v != "pies/s") {
                            cout << "Error: Unidad no valida. Use m/s, km/h, mi/h o pies/s." << endl;
                            break;
                            }
                        	cout<<"Digite el tiempo: ";
                            getline(cin,input);
                            stream.clear(); 
                            stream.str(input);
                            if (!(stream >> tiempo >> unidad_t)) {
                            cout << "Error: Entrada no valida. Use el formato '2 s'." << endl;
                            break; }
                            if (unidad_t != "h" && unidad_t != "s") {
                            cout << "Error: Unidad no valida. Use s o h." << endl;
                            break;
                            }  
							if (unidad_t == "s" and unidad_v == "pies/s") {
                            unidad_d = "pies";
                            } else if (unidad_t == "h" and unidad_v == "mi/h") {
                            unidad_d = "mi";
                            } else if (unidad_t =="s" and unidad_v =="m/s" ){
                            unidad_d = "m";
							} else if (unidad_t =="h" and unidad_v =="km/h"){
							unidad_d = "km";
							}
							    if (tiempo>=0) {
							    distancia = velocidad * tiempo;
							    double redondeado_distancia = round(distancia*10000)/10000;
									cout<<"La distancia recorrida es de: "<<redondeado_distancia<<" "<<unidad_d<<endl;
								 
								}                        	
                               else{
                               	cout<<"Error, el tiempo no puede ser negativo!"<<endl;
							   }
				            
							break;
					
                    }
					}
				}
		


                    break;
            }   
                    case 2: {
					color(hConsole, 5);       
                    int opcion;
                    cout<<"\n--- Movimiento Rectilineo Uniformemente Variado (MRUV) ---\n";
                    cout<<"Que desea calcular? (Solo en unidades de m, km, mi, pies, km/h, m/s, mi/h, pies/s, m/s2, pies/s2, h, min y s.)\n";
                    cout<<"1. Distancia\n";
                    cout<<"2. Tiempo\n";
                    cout<<"3. Velocidad final\n";
                    cout<<"4. Velocidad inicial\n";                             
                    cout<<"5. Aceleracion\n";
                    cout<<"Seleccione una opcion: ";
                    cin>>opcion;
                    if(cin.fail()) {
					    cin.clear();
					    cin.ignore(numeric_limits<streamsize>::max(), '\n');
					    cout<<endl;
					    cout<<endl;
					    cout<<"Error, caracter invalido!"<<endl;
				    } else {
				    	    switch (opcion) {
                            case 1: { 
                            float velocidad_i,velocidad_f, aceleracion, tiempo, distancia, distancia_2,distancia_3, distancia_4;
                            string unidad_i,unidad_f,unidad_a,unidad_t,unidad_d,input;
                            cout<<"(Si no tienes un valor, por favor escribir *no la tengo* en ese valor o escribir en algun valor!\n";
                            cout << "Digite la velocidad inicial: ";
                            cin.ignore();
                            getline(cin,input);
                            if (input=="no la tengo"){
                            	velocidad_i = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> velocidad_i >> unidad_i)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m/s'." << endl;
                            break; }
                            if (unidad_i != "m/s" && unidad_i != "km/h" && unidad_i != "mi/h" && unidad_i != "pies/s") {
                            cout << "Error: Unidad no valida. Use m/s, km/h, mi/h o pies/s." << endl;
                            break;
                            }
							}
                            
                            cout << "Digite la aceleracion: ";
                            getline(cin, input);
                            if (input=="no la tengo"){
                            aceleracion = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> aceleracion >> unidad_a)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m/s2'." << endl;
                            break; }
                            if (unidad_a != "m/s2" and unidad_a != "pies/s2" and unidad_a!="km/h2") {
                            cout << "Error: Unidad no valida. Use m/s2, km/2 o pies/s2." << endl;
                            break;
                            }
							}
                            cout<<"Digite la velocidad final: ";
                            getline(cin, input);
                            if (input=="no la tengo"){
                            velocidad_f = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> velocidad_f >> unidad_f)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m/s'." << endl;
                            break; }
                            if (unidad_f != "m/s" && unidad_f != "km/h" && unidad_f != "mi/h" && unidad_f != "pies/s") {
                            cout << "Error: Unidad no valida. Use m/s, km/h, mi/h o pies/s." << endl;
                            break;
                            }
							}
                            cout << "Digite el tiempo: ";
                            getline(cin, input);
                            if (input=="no la tengo"){
                            tiempo = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> tiempo >> unidad_t)) {
                            cout << "Error: Entrada no valida. Use el formato '10 s'." << endl;
                            break; }
                            if (unidad_t != "s" && unidad_t != "h") {
                            cout << "Error: Unidad no valida. Use s o h." << endl;
                            break;
                            }
							}
                            if (unidad_i=="km/h" or unidad_f =="km/h" or unidad_t=="h" or unidad_a=="km/h2"){
                            unidad_d = "km"; 
						}   else if (unidad_i=="m/s" or unidad_f =="m/s" or unidad_t=="s" or unidad_a=="m/s2"){
						    unidad_d ="m";
						}   else if (unidad_i=="mi/h" or unidad_f =="mi/h" or unidad_t=="h" or unidad_a=="mi/h2"){
						    unidad_d ="mi";
						}   else if (unidad_i=="pies/s" or unidad_f =="pies/s" or unidad_t=="s" or unidad_a=="pies/s2"){
						   unidad_d = "pies";
					    }
							if (aceleracion==-1){
							if (tiempo>=0){
							distancia = (velocidad_i + velocidad_f)/2*tiempo; 
                            double redondeo_1 = round(distancia *10000)/10000;

                            cout<<"La distancia es de "<<redondeo_1<<" "<<unidad_d<<endl;
							} else {
								cout<<"Error! el tiempo no puede ser negativo!"<<endl;
							}
							}
                                else if (velocidad_f==-1){
                                if (tiempo>=0) {
								distancia_2 = velocidad_i * tiempo + 0.5 * aceleracion * tiempo * tiempo;            //Sacar la distancia.
								double redondeo_2 = round(distancia_2 *10000)/10000;
								cout<<"La distancia es de "<<redondeo_2<<" "<<unidad_d<<endl;
							} else {
								cout<<"Error! el tiempo no puede ser negativo!"<<endl;
							}
							} else if (velocidad_i==-1){
								if (tiempo>=0){
                                distancia_4 = velocidad_f * tiempo - 0.5 * aceleracion * tiempo * tiempo;
								double redondeo_4 = round(distancia_4*10000)/10000;
									cout<<"La distancia es de "<<redondeo_4<<" "<<unidad_d<<endl;       
							} else {
								cout<<"Error! el tiempo no puede ser negativo!"<<endl;
							}
 							}else if (tiempo==-1) {
								distancia_3 = (velocidad_f*velocidad_f-velocidad_i*velocidad_i)/(2*aceleracion); 
							    double redondeo_3 = round(distancia_3 *10000)/10000;
								cout<<"La distancia es de "<<redondeo_3<<" "<<unidad_d<<endl;
							} 
							else {
								cout<<endl;
								cout<<"Error, debe haber al menos un dato que no lo tenga en los datos que introduce!. "<<endl;
							}	
				                                                                                                       

                            break;
                        }
                            case 2: {
                            float distancia, velocidad_i, aceleracion, tiempo, velocidad_f, tiempo_2, tiempo_3, tiempo_4;
                            string unidad_i,unidad_f,unidad_a,unidad_t,unidad_d,input;
                            cout<<"(Si no tienes un valor, por favor escribir *no la tengo* en ese valor o escribir en algun valor!\n";
                            cout<<"Digite la distancia: ";
                            cin.ignore();
                            getline(cin, input);
                            if (input=="no la tengo"){
                            distancia = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> distancia >> unidad_d)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m'." << endl;
                            break; }
                            if (unidad_d != "m" && unidad_d != "km" && unidad_d != "mi" && unidad_d != "pies") {
                            cout << "Error: Unidad no valida. Use m, km, mi o pies." << endl;
                            break;
                            }
							}
                            cout<<"Digite la velocidad inicial: ";                                               //Sacar Tiempo.
                            getline(cin,input);
                            if (input=="no la tengo"){
                            	velocidad_i = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> velocidad_i >> unidad_i)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m/s'." << endl;
                            break; }
                            if (unidad_i != "m/s" && unidad_i != "km/h" && unidad_i != "mi/h" && unidad_i != "pies/s") {
                            cout << "Error: Unidad no valida. Use m/s, km/h, mi/h o pies/s." << endl;
                            break;
                            }
							}
                            cout<<"Digite la aceleracion: ";
                            getline(cin, input);
                            if (input=="no la tengo"){
                            aceleracion = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> aceleracion >> unidad_a)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m/s2'." << endl;
                            break; }
                            if (unidad_a != "m/s2" and unidad_a != "pies/s2" and unidad_a!="km/h2") {
                            cout << "Error: Unidad no valida. Use m/s2, km/2 o pies/s2." << endl;
                            break;
                            }
							}
                            cout<<"Digite la velocidad final: ";
                            getline(cin, input);
                            if (input=="no la tengo"){
                            velocidad_f = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> velocidad_f >> unidad_f)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m/s'." << endl;
                            break; }
                            if (unidad_f != "m/s" && unidad_f != "km/h" && unidad_f != "mi/h" && unidad_f != "pies/s") {
                            cout << "Error: Unidad no valida. Use m/s, km/h, mi/h o pies/s." << endl;
                            break;
                            }
							}
							if (unidad_i=="km/h" or unidad_f =="km/h" or unidad_d=="km" or unidad_a=="km/h2"){
                            unidad_t = "h"; 
						}   else if (unidad_i=="m/s" or unidad_f =="m/s" or unidad_d=="m" or unidad_a=="m/s2"){
						    unidad_t ="s";
						}   else if (unidad_i=="mi/h" or unidad_f =="mi/h" or unidad_d=="mi" or unidad_a=="mi/h2"){
						    unidad_t ="h";
						}   else if (unidad_i=="pies/s" or unidad_f =="pies/s" or unidad_d=="pies" or unidad_a=="pies/s2"){
						   unidad_t = "s";
					    }                            
							if (distancia==-1){
                            	tiempo = (velocidad_f-velocidad_i)/aceleracion;
                            	double redondeo_1 = round(tiempo*10000)/10000;
                            		cout<<"El tiempo es de "<<redondeo_1<<" "<<unidad_t<<endl;
				
							} else if (aceleracion==-1){
									tiempo_2 = (2*distancia)/(velocidad_i + velocidad_f); 
								    double redondeo_2 = round(tiempo_2*10000)/10000;
								    	cout<<"El tiempo es de "<<redondeo_2<<" "<<unidad_t<<endl;
							} else if (velocidad_f==-1){
								tiempo_3 = (-velocidad_i + sqrt(velocidad_i * velocidad_i + 2 * aceleracion * distancia)) / aceleracion;
								double redo = round(tiempo_3*10000)/10000;
									cout<<"El tiempo es de "<<redo<<" "<<unidad_t<<endl;
							
							} else if (velocidad_i==-1) {
								if(velocidad_f * velocidad_f >= 2 * aceleracion * distancia){
									tiempo_4 = (velocidad_f / aceleracion) - sqrt((velocidad_f * velocidad_f - 2 * aceleracion * distancia) / (aceleracion * aceleracion));
								    double redo = round(tiempo_4*10000)/10000;
									cout<<"El tiempo es de "<<redo<<" "<<unidad_t<<endl;
								} else {
									cout<<"Error, los valores no son fisicamente posibles para MRUV."<<endl;
							}
								}
							
							
							else {
								cout<<endl;
								cout<<"Error, debe haber al menos un dato que no lo tenga en los datos que introduce!. "<<endl;
							}
					
	
                            break;
                        }
                            case 3: { 
                            float velocidad_i, aceleracion, tiempo,distancia, velocidad_f, velocidad_f_2,velocidad_f_3, velocidad_f_4;
                            string unidad_i,unidad_f,unidad_a,unidad_t,unidad_d,input;
                            cout<<"(Si no tienes un valor, por favor escribir *no la tengo* en ese valor o escribir en algun valor!\n";
                            cout<<"Digite la velocidad inicial: ";
                            cin.ignore();
                            getline(cin,input);
                            if (input=="no la tengo"){
                            	velocidad_i = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> velocidad_i >> unidad_i)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m/s'." << endl;
                            break; }
                            if (unidad_i != "m/s" && unidad_i != "km/h" && unidad_i != "mi/h" && unidad_i != "pies/s") {
                            cout << "Error: Unidad no valida. Use m/s, km/h, mi/h o pies/s." << endl;
                            break;
                            }
							}
                            cout<<"Digite la aceleracion: ";                                                                         //Sacar la velocidad final.
                            getline(cin, input);
                            if (input=="no la tengo"){
                            aceleracion = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> aceleracion >> unidad_a)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m/s2'." << endl;
                            break; }
                            if (unidad_a != "m/s2" and unidad_a != "pies/s2" and unidad_a!="km/h2") {
                            cout << "Error: Unidad no valida. Use m/s2, km/2 o pies/s2." << endl;
                            break;
                            }
							}
                            cout<<"Digite el tiempo: ";
                            getline(cin, input);
                            if (input=="no la tengo"){
                            tiempo = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> tiempo >> unidad_t)) {
                            cout << "Error: Entrada no valida. Use el formato '10 s'." << endl;
                            break; }
                            if (unidad_t != "s" && unidad_t != "h") {
                            cout << "Error: Unidad no valida. Use s o h." << endl;
                            break;
                            }
							}
                            cout<<"Digite la distancia: ";
                            getline(cin, input);
                            if (input=="no la tengo"){
                            distancia = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> distancia >> unidad_d)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m'." << endl;
                            break; }
                            if (unidad_d != "m" && unidad_d != "km" && unidad_d != "mi" && unidad_d != "pies") {
                            cout << "Error: Unidad no valida. Use m, km, mi o pies." << endl;
                            break;
                            }
							}
							if (unidad_i=="km/h" or unidad_t =="h" or unidad_d=="km" or unidad_a=="km/h2"){
                            unidad_f = "km/h"; 
						}   else if (unidad_i=="m/s" or unidad_t =="s" or unidad_d=="m" or unidad_a=="m/s2"){
						    unidad_f ="m/s";
						}   else if (unidad_i=="mi/h" or unidad_t =="h" or unidad_d=="mi" or unidad_a=="mi/h2"){
						    unidad_f ="mi/h";
						}   else if (unidad_i=="pies/s" or unidad_t =="s" or unidad_d=="pies" or unidad_a=="pies/s2"){
						   unidad_f = "pies/s";
					    }                
                                                   
							    if (distancia==-1){
							    	if (tiempo>=0){
                            	velocidad_f = velocidad_i + aceleracion * tiempo;
                            	double redondeo_velocidad_f = round(velocidad_f*10000)/10000;
                            		cout << "La velocidad final es de "<<redondeo_velocidad_f<<" "<<unidad_f<<endl;
                         }
                         else {
                         	cout<<"Error! el tiempo no puede ser negativo!"<<endl;
						 }
							} else if (aceleracion==-1){
								if (tiempo>=0){
								velocidad_f_2 = (2*distancia / tiempo) - velocidad_i;
								double redondeo_velocidad_f_2 = round(velocidad_f_2*10000)/10000;
									cout<<"La velocidad final es de "<<redondeo_velocidad_f_2<<" "<<unidad_f<<endl;
								
							
						} else {
							cout<<"Error! el tiempo no puede ser negativo!"<<endl;
						}
						    } else if (tiempo==-1){
						    	velocidad_f_3 = sqrt(pow(velocidad_i, 2) + 2 * aceleracion * distancia);
						    	double redondeo_velocidad_f_3 = round(velocidad_f_3*10000)/10000;
						    	cout<<"La velocidad final es de "<<redondeo_velocidad_f_3<<" "<<unidad_f<<endl;	
									
							} else if (velocidad_i==-1){
							    cout<<endl;
								cout<<"Digita una velocidad inicial o consiguela con el programa!"<<endl;
							}
							else {
								cout<<endl;
								cout<<"Error, debe haber al menos un dato que no lo tenga en los datos que introduce!. "<<endl;
							} 
				            

                            break;
                        }
                            case 4: {
                        	float velocidad_i,velocidad_i_2,velocidad_i_3, velocidad_i_4, aceleracion, distancia, tiempo, velocidad_f;
                            string unidad_i,unidad_f,unidad_a,unidad_t,unidad_d,input;
                        	cout<<"(Si no tienes un valor, por favor escribir *no la tengo* en ese valor o escribir en algun valor!\n";
                        	cout<<"Digite la velocidad final: ";
                        	cin.ignore();
                        	getline(cin, input);
                            if (input=="no la tengo"){
                            velocidad_f = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> velocidad_f >> unidad_f)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m/s'." << endl;
                            break; }
                            if (unidad_f != "m/s" && unidad_f != "km/h" && unidad_f != "mi/h" && unidad_f != "pies/s") {
                            cout << "Error: Unidad no valida. Use m/s, km/h, mi/h o pies/s." << endl;
                            break;
                            }
							}
                        	cout<<"Digite la aceleracion: ";
                        	getline(cin, input);
                            if (input=="no la tengo"){
                            aceleracion = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> aceleracion >> unidad_a)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m/s2'." << endl;
                            break; }
                            if (unidad_a != "m/s2" and unidad_a != "pies/s2" and unidad_a!="km/h2") {
                            cout << "Error: Unidad no valida. Use m/s2, km/2 o pies/s2." << endl;
                            break;
                            }
							}                                                                                        //Sacar la velocidad inicial. 
                        	cout<<"Digite el tiempo: ";
                        	getline(cin, input);
                            if (input=="no la tengo"){
                            tiempo = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> tiempo >> unidad_t)) {
                            cout << "Error: Entrada no valida. Use el formato '10 s'." << endl;
                            break; }
                            if (unidad_t != "s" && unidad_t != "h") {
                            cout << "Error: Unidad no valida. Use s o h." << endl;
                            break;
                            }
							}
                        	cout<<"Digite la distancia: ";
                        	getline(cin, input);
                            if (input=="no la tengo"){
                            distancia = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> distancia >> unidad_d)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m'." << endl;
                            break; }
                            if (unidad_d != "m" && unidad_d != "km" && unidad_d != "mi" && unidad_d != "pies") {
                            cout << "Error: Unidad no valida. Use m, km, mi o pies." << endl;
                            break;
                            }
							}
							if (unidad_t=="h" or unidad_f =="km/h" or unidad_d=="km" or unidad_a=="km/h2"){
                            unidad_i = "km/h"; 
						}   else if (unidad_t=="s" or unidad_f =="m/s" or unidad_d=="m" or unidad_a=="m/s2"){
						    unidad_i ="m/s";
						}   else if (unidad_t=="h" or unidad_f =="mi/h" or unidad_d=="mi" or unidad_a=="mi/h2"){
						    unidad_i ="mi/h";
						}   else if (unidad_t=="s" or unidad_f =="pies/s" or unidad_d=="pies" or unidad_a=="pies/s2"){
						   unidad_i = "pies/s";
					    }                                        
							if(distancia==-1){
								if (tiempo>=0){
                        		velocidad_i =  velocidad_f - aceleracion * tiempo;
                        		double redondeo_velocidad_i = round(velocidad_i*10000)/10000;
                        		cout<<"La velocidad inicial es de "<<redondeo_velocidad_i<<" "<<unidad_i<<endl;		
							
					
						} else {
							cout<<"Error! el tiempo no puede ser negativo!"<<endl;
						}
							} else if (aceleracion==-1){
								if (tiempo>=0){
									velocidad_i_2 = (2*distancia / tiempo) - velocidad_f;
								    double redondeo_velocidad_i_2 = round(velocidad_i_2*10000)/10000;
								    	cout<<"La velocidad inicial es de "<<redondeo_velocidad_i_2<<" "<<unidad_i<<endl;
							
					
								} else{
									cout<<"Error, el tiempo no puede ser negativo!"<<endl;
								}
							} else if (tiempo==-1){
								velocidad_i_3 = sqrt(pow(velocidad_f, 2) - 2 * aceleracion * distancia);
								double redondeo_velocidad_i_3 = round(velocidad_i_3*10000)/10000;
									cout<<"La velocidad inicial es de "<<redondeo_velocidad_i_3<<" "<<unidad_i<<endl;
							
					
							} else if (velocidad_f==-1){
								if (tiempo>=0){
									velocidad_i_4 = (distancia - 0.5 * aceleracion * pow(tiempo,2))/tiempo;
								    double redondeo_velocidad_i_4 = round(velocidad_i_4*10000)/10000;
								    	cout<<"La velocidad inicial es de "<<redondeo_velocidad_i_4<<" "<<unidad_i<<endl;
								}else {
									cout<<"Error, El tiempo no puede ser negativo!"<<endl;
								}
						    
                        	}
							else {
								cout<<endl;
								cout<<"Error, debe haber al menos un dato que no lo tenga en los datos que introduce!. "<<endl;
							}
							
				        
							break;
						}
	                 	    case 5: {
							float aceleracion, aceleracion_2, aceleracion_3, aceleracion_4, velocidad_f , velocidad_i, tiempo, distancia;
							string unidad_i,unidad_f,unidad_a,unidad_t,unidad_d,input;
					    	cout<<"(Si no tienes un valor, por favor escribir *no la tengo* en ese valor o escribir en algun valor!\n";
							cout<<"Digite la velocidad inicial: ";
							cin.ignore();
							getline(cin,input);
                            if (input=="no la tengo"){
                            	velocidad_i = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> velocidad_i >> unidad_i)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m/s'." << endl;
                            break; }
                            if (unidad_i != "m/s" && unidad_i != "km/h" && unidad_i != "mi/h" && unidad_i != "pies/s") {
                            cout << "Error: Unidad no valida. Use m/s, km/h, mi/h o pies/s." << endl;
                            break;
                            }
							}
							cout<<"Digite la velocidad final: ";
							getline(cin, input);
                            if (input=="no la tengo"){
                            velocidad_f = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> velocidad_f >> unidad_f)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m/s'." << endl;
                            break; }
                            if (unidad_f != "m/s" && unidad_f != "km/h" && unidad_f != "mi/h" && unidad_f != "pies/s") {
                            cout << "Error: Unidad no valida. Use m/s, km/h, mi/h o pies/s." << endl;
                            break;
                            }
							}
							cout<<"Digite el tiempo: ";
							getline(cin, input);
                            if (input=="no la tengo"){
                            tiempo = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> tiempo >> unidad_t)) {
                            cout << "Error: Entrada no valida. Use el formato '10 s'." << endl;
                            break; }
                            if (unidad_t != "s" && unidad_t != "h") {
                            cout << "Error: Unidad no valida. Use s o h." << endl;
                            break;
                            }
							}
							cout<<"Digite la distancia: ";
							getline(cin, input);
                            if (input=="no la tengo"){
                            distancia = -1;
							} else{
							istringstream stream(input);
							if (!(stream >> distancia >> unidad_d)) {
                            cout << "Error: Entrada no valida. Use el formato '10 m'." << endl;
                            break; }
                            if (unidad_d != "m" && unidad_d != "km" && unidad_d != "mi" && unidad_d != "pies") {
                            cout << "Error: Unidad no valida. Use m, km, mi o pies." << endl;
                            break;
                            }
							}
						    if (unidad_t=="s" or unidad_f =="m/s" or unidad_d=="m" or unidad_f=="m/s"){
                            unidad_a = "m/s2"; 
						}   else if (unidad_t=="s" or unidad_f =="pies/s" or unidad_d=="pies" or unidad_f=="pies/s"){
						    unidad_a ="pies/s2";
						}   else if (unidad_t=="h" or unidad_f =="mi/h" or unidad_d=="mi" or unidad_f=="mi/h"){
						    unidad_a ="mi/h2";
						}   else if (unidad_t=="h" or unidad_f =="km/h" or unidad_d=="km" or unidad_f=="km/h"){
						    unidad_a = "km/h2";
					    }    						
							if(distancia==-1){
								if (tiempo>=0){
								aceleracion = (velocidad_f-velocidad_i)/tiempo;                                               //Sacar la aceleración.
								double redondeo_aceleracion = round(aceleracion*10000)/10000;
									cout<<"La aceleracion es de "<<redondeo_aceleracion<<" "<<unidad_a<<endl;
						} else {
							cout<<"Error! el tiempo no puede ser negativo!"<<endl;
						   }
							} else if (velocidad_f==-1){
								if (tiempo>=0){
							        aceleracion_2 = 2*(distancia-velocidad_i*tiempo)/pow(tiempo,2);
								    double redondeo_aceleracion_2 = round(aceleracion_2*10000)/10000;
								    	cout<<"La aceleracion es de "<<redondeo_aceleracion_2<<" "<<unidad_a<<endl;
								    
								} else {
									cout<<"Error, el tiempo no puede ser negativo!"<<endl;
								}
							} else if (tiempo==-1){
							
									aceleracion_3 = (pow(velocidad_f,2)-pow(velocidad_i,2))/(2*distancia);
								    double redondeo_aceleracion_3 = round(aceleracion_3*10000)/10000;
								    cout<<"La aceleracion es de "<<redondeo_aceleracion_3<<" "<<unidad_a<<endl;
				
							} else if (velocidad_i==-1){
									aceleracion_4 = (velocidad_f * velocidad_f) / (2 * distancia);
								    double redo = round(aceleracion_4*10000)/10000;
								    cout<<"La aceleracion es de "<<redo<<" "<<unidad_a<<endl;	
							
								
							}
							else {
								cout<<endl;
								cout<<"Error, debe haber al menos un dato que no lo tenga en los datos que introduce!. "<<endl;
							}  
							
				            
                        break;
					       } // cierra el case 5.


							break;
						}
                    }
                    break;
                    	
                }
                case 3:{
                	color(hConsole, 4);
                    cout << "Gracias, vuelva pronto!"<<endl;
                    contador++;
                    break; 
				}
				case 4: {
					break;
				}
            
			}
		    	
           
            if (tema != 3) {
            	color(hConsole, 2);
                cout << "\n1. MRU 2. MRUV 3. Salir"<<endl;
                cout << "Digite si desea resolver un problema de *MRU* o *MRUV*: ";
                cin >> tema;
                if (tema < 1 or tema > 3) {
                    cout << "Error, numero invalido!"<<endl;
                }
            }
        }
    } else {
        cout << "Error, numero invalido!"<<endl;
    }
    


    
    getch();
    return 0;
}

 
