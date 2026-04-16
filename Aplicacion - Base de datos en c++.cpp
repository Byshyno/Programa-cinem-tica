#include <iostream>
#include <fstream>
#include <string>
#include <iomanip> // para setw y alinear
#include <limits>
using namespace std;

// Códigos ANSI de colores
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"

struct Alumno {
    string id;
    string nombre;
    int edad;
    string grado;
    string direccion;
};

void guardarAlumno();
void mostrarAlumnos();
void eliminarAlumno();

int main() {
    int opcion;
    do {
        cout << CYAN << "\n--- SISTEMA DE GESTION DE ESTUDIANTES ---\n" << RESET;
        cout << YELLOW << "1. Registrar alumno\n";
        cout << "2. Mostrar alumnos\n";
        cout << "3. Salir\n";
        cout << "4. Eliminar alumno\n" << RESET;
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (opcion) {
            case 1: guardarAlumno(); break;
            case 2: mostrarAlumnos(); break;
            case 4: eliminarAlumno(); break;
            case 3: cout << GREEN << "Saliendo...\n" << RESET; break;
            default: cout << RED << "Opcion invalida.\n" << RESET;
        }
    } while (opcion != 3);

    return 0;
}

void guardarAlumno() {
    Alumno a;
    ofstream archivo("alumnos.txt", ios::app);

    cout << BLUE << "ID: " << RESET;
    getline(cin, a.id);

    cout << BLUE << "Nombre: " << RESET;
    getline(cin, a.nombre);

    cout << BLUE << "Edad: " << RESET;
    while (!(cin >> a.edad)) {
        cout << RED << "Por favor, ingrese un numero valido para la edad: " << RESET;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << BLUE << "Grado: " << RESET;
    getline(cin, a.grado);

    cout << BLUE << "Direccion: " << RESET;
    getline(cin, a.direccion);

    archivo << a.id << "," << a.nombre << "," << a.edad << "," 
            << a.grado << "," << a.direccion << endl;

    archivo.close();
    cout << GREEN << "Alumno guardado correctamente.\n" << RESET;
}

void mostrarAlumnos() {
    ifstream archivo("alumnos.txt");
    string linea;

    cout << MAGENTA << "\n--- LISTA DE ALUMNOS ---\n" << RESET;
    cout << CYAN 
         << setw(12) << left << "ID"
         << setw(20) << left << "Nombre"
         << setw(6)  << left << "Edad"
         << setw(12) << left << "Grado"
         << setw(30) << left << "Direccion" << RESET << endl;

    cout << string(80, '-') << endl; // línea separadora

    while (getline(archivo, linea)) {
        // Separar campos por comas
        size_t pos1 = linea.find(',');
        size_t pos2 = linea.find(',', pos1 + 1);
        size_t pos3 = linea.find(',', pos2 + 1);
        size_t pos4 = linea.find(',', pos3 + 1);

        string id = linea.substr(0, pos1);
        string nombre = linea.substr(pos1 + 1, pos2 - pos1 - 1);
        string edad = linea.substr(pos2 + 1, pos3 - pos2 - 1);
        string grado = linea.substr(pos3 + 1, pos4 - pos3 - 1);
        string direccion = linea.substr(pos4 + 1);

        cout << YELLOW << setw(12) << left << id
             << GREEN  << setw(20) << left << nombre
             << BLUE   << setw(6)  << left << edad
             << MAGENTA<< setw(12) << left << grado
             << CYAN   << setw(30) << left << direccion
             << RESET << endl;
    }

    archivo.close();
}

void eliminarAlumno() {
    string idEliminar;
    cout << BLUE << "Ingrese el ID del alumno a eliminar: " << RESET;
    getline(cin, idEliminar);

    ifstream archivo("alumnos.txt");
    ofstream temp("temp.txt");
    string linea;
    bool encontrado = false;

    while (getline(archivo, linea)) {
        int pos = linea.find(',');
        if (pos != -1) {
            string idActual = linea.substr(0, pos);

            if (idActual != idEliminar) {
                temp << linea << endl;
            } else {
                encontrado = true;
            }
        }
    }

    archivo.close();
    temp.close();

    remove("alumnos.txt");
    rename("temp.txt", "alumnos.txt");

    if (encontrado) {
        cout << GREEN << "Alumno eliminado correctamente.\n" << RESET;
    } else {
        cout << RED << "No se encontro un alumno con ese ID.\n" << RESET;
    }
}

