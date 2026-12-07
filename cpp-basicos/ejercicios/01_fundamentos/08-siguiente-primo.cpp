// Enunciado: Lee un numero y encuentra el siguiente numero primo.

// Diseño: numero ---> bucle de busqueda ---> esPrimo ---> siguiente primo.

// AUTOR: Kerem Akcan

#include <iostream>
using namespace std;

int main() {
    int numero;
    // bool solo puede valer true (verdadero) o false (falso).
    bool esPrimo = true;

    cout << "Introduce un numero: ";
    cin >> numero;

    // do...while ejecuta el bloque al menos una vez.
    do {
        numero++;
        esPrimo = true;

        if (numero < 2) {
            esPrimo = false;
        }

        for (int i = 2; i * i <= numero; i++) {
            // % calcula el resto; resto 0 significa división exacta.
            if (numero % i == 0) {
                esPrimo = false;
                // break termina el bucle actual inmediatamente.
                break;
            }
        }
    } while (esPrimo == false);

    cout << "El siguiente numero primo es: " << numero << endl;
    return 0;
}
