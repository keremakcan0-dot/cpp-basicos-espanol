// Enunciado: Frecuencias de los dígitos en posiciones pares.
// Precondición: Cada elemento está entre 0 y 9.

// Diseño: lista:[Z], cantidad:N -> frecuenciasPares() -> res:[N].

// AUTOR: Kerem Akcan

#include <cassert>

void frecuenciasPares(const int lista[], int cantidad, int res[10]) {

    for (int i = 0; i < 10; i++) {
        res[i] = 0;
    }

    for (int i = 0; i < cantidad; i += 2) {
        res[lista[i]]++;
    }
}

int main() {
    int lista[6] = {1, 2, 1, 3, 9, 4};
    int res[10];

    frecuenciasPares(lista, 6, res);

    assert(res[0] == 0);
    assert(res[1] == 2);
    assert(res[2] == 0);
    assert(res[3] == 0);
    assert(res[4] == 0);
    assert(res[5] == 0);
    assert(res[6] == 0);
    assert(res[7] == 0);
    assert(res[8] == 0);
    assert(res[9] == 1);

}
