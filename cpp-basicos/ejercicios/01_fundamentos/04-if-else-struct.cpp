// Enunciado: Define una estructura de persona y comprueba si sus miembros pueden comprar alcohol.

// Diseño: lista[Persona] ---> verificar edad ---> mensaje en consola.

// AUTOR: Kerem Akcan

#include <iostream>
#include <vector>
#include <string>
using namespace std;

// struct reúne varios datos relacionados en un mismo tipo.
struct Persona {
    string nombre;
    string apellido;
    int edad;
};

int main() {
    // vector guarda una lista cuyo tamaño puede variar.
    vector<Persona> personas = {
        {"Ahmet", "soyad", 20},
        {"Mehmet", "babaci", 15},
        {"Zeynep", "mustafaoglu", 25},
        {"Bulent", "akcan", 60}
    };

    // Este for recorre cada persona; const auto& la consulta sin copiarla ni modificarla.
    for (const auto& persona : personas) {
        // El punto permite acceder a un campo de una estructura.
        if (persona.edad >= 18) {
            cout << persona.nombre << " " << persona.apellido << ", " << persona.edad << " anos: puede comprar alcohol" << endl;
        } else {
            cout << persona.nombre << " " << persona.apellido << ", " << persona.edad << " anos: no puede comprar alcohol" << endl;
        }
    }
    return 0;
}
