// Enunciado: Recorre un array de numeros y comprueba si estan aprobados (>=3) o suspensos (<3).

// Diseño: numeros[5] ---> bucle for ---> mensaje (aprobado/suspenso).

// AUTOR: Kerem Akcan

#include <iostream>
using namespace std;

int main() {
    // Un array guarda varios valores del mismo tipo; empieza en el índice 0.
    int numeros[5] = {1, 2, 3, 4, 5};

    for (int i = 0; i < 5; i++) {
        // numeros[i] accede a un elemento mediante su posición.
        cout << numeros[i] << endl;
        if (numeros[i] < 3) {
            cout << "suspenso" << endl;
        } else {
            cout << "aprobado" << endl;
        }
    }
    return 0;
}
