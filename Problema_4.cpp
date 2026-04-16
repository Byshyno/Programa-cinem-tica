#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Definir las variables a utilizar
    int ninos, ninas;
    
    // Calcular las cantidades entre las dos variables
    cout << "Ingrese la cantidad de chicos: ";
    cin >> ninos;
    
    cout << "Ingrese la cantidad de chicas: ";
    cin >> ninas;
    
    // Ingresar nueva variable para encontrar el total de alumnos
    int total_alumnos = ninas + ninos;
    
    // Calcular el número de niños y niñas para dar el total de alumnos
    float porcentaje_ninos = (static_cast<float>(ninos) * 100) / total_alumnos;
    float porcentaje_ninas = (static_cast<float>(ninas) * 100) / total_alumnos;
    
    // Calcular el porcentaje de los niños y niñas y mostrarlo
    cout << fixed << setprecision(2);
    cout << "El porcentaje de chicos es: " << porcentaje_ninos << "%" << endl;
    cout << "El porcentaje de chicas es: " << porcentaje_ninas << "%" << endl;
    
    return 0;
}

