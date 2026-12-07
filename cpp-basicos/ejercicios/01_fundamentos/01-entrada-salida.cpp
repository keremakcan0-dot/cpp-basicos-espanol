// Enunciado: Pide un numero al usuario, le suma 1 y lo muestra por pantalla.

// Diseño: numeroIngresado ---> +1 ---> resultado.

// AUTOR: Kerem Akcan

// iostream permite leer datos y mostrar mensajes por consola.
#include <iostream>
// Así podemos escribir cout y cin sin anteponer std::.
using namespace std;

// main() es el punto de entrada: aquí comienza el programa.
int main() {
    // int guarda números enteros.
    int numeroIngresado;
    // Con cout mostramos mensajes o valores en pantalla.
    cout << "Por favor, introduce un numero: ";
    // Con cin guardamos en una variable lo que escribe el usuario.
    cin >> numeroIngresado;
    // ++ aumenta en una unidad el valor de la variable.
    numeroIngresado++;
    // endl hace un salto de línea.
    cout << "Resultado: " << numeroIngresado << endl;
    // return 0 indica que el programa terminó correctamente.
    return 0;
}
