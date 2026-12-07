# Programación 1 · Ejercicios de C++

**Autor de los ejercicios personales:** Kerem Akcan.  
Repositorio de estudio con ejercicios de nivel progresivo, prácticas y problemas de examen. Incluye los códigos procedentes de **dos colecciones de estudio**, sin mezclar los archivos auxiliares de geometría con las soluciones.

## Índice: de fácil a difícil

| Orden | Carpeta | Contenido |
| --- | --- | --- |
| 01 | [`ejercicios/01_fundamentos`](ejercicios/01_fundamentos) | Entrada/salida, condicionales, bucles y arrays sencillos. |
| 02 | [`ejercicios/02_funciones_y_numeros`](ejercicios/02_funciones_y_numeros) | Funciones, factorial, primos, sumatorios y validaciones. |
| 03 | [`ejercicios/03_listas_y_algoritmos`](ejercicios/03_listas_y_algoritmos) | Recorridos, ordenación, frecuencias, mínimos y máximos. |
| 04 | [`ejercicios/04_punteros_y_referencias`](ejercicios/04_punteros_y_referencias) | Direcciones, punteros, referencias y parámetros de salida. |
| 05 | [`ejercicios/05_puntos`](ejercicios/05_puntos) | Clase `Punto`, distancias, centroides y rectángulos. |
| 06 | [`ejercicios/06_circulos`](ejercicios/06_circulos) | Clase `Circulo`, filtrado y círculos cercanos/alejados. |
| 07 | [`ejercicios/07_practicas`](ejercicios/07_practicas) | Prácticas numeradas y propuestas de entrenamiento. |
| 08 | [`ejercicios/08_examenes`](ejercicios/08_examenes) | Ejercicios de exámenes trabajados por año. |
| 09 | [`ejercicios/09_simulacros`](ejercicios/09_simulacros) | Simulacros de examen. |

**Material de consulta (separado de los códigos):**

- [`apuntes/`](apuntes): apuntes en PDF, enunciados y propuestas de prácticas en PDF/JPG.
- [`libros/`](libros): espacio para libros; los dos ZIP originales no incluyen libros.
- [`bibliotecas/`](bibliotecas): clases y utilidades compartidas (`Punto`, `Circulo`, `Recta`).
- [`pendientes/`](pendientes): dos borradores que no se presentan como resueltos.

## Estructura de cada archivo

Los archivos C++ comienzan con la misma cabecera, seguida del código:

```cpp
// Enunciado: Qué debe hacer el programa o función.

// Diseño: entradas:Tipo -> funcion() -> salidas:Tipo

// AUTOR: Kerem Akcan
```

Los comentarios del código explican conceptos de C++ en su **primera aparición**, siguiendo el índice de fácil a difícil; las explicaciones no se repiten en cada ejercicio. Se han quitado los rótulos repetitivos «Algoritmo» y «Prueba automática», pero se conservan las comprobaciones con `assert()` y las notas que aportan información. Cada ejercicio con `main()` se compila por separado.

## Cómo seguir los ejemplos

Recorre los archivos en el orden de [`INDICE_EJERCICIOS.md`](INDICE_EJERCICIOS.md). Por ejemplo, `cout` y `cin` se explican en `01_fundamentos/01-entrada-salida.cpp`, los arrays en `01_fundamentos/06-arrays.cpp` y los punteros más adelante, cuando aparecen por primera vez. Las cabeceras mantienen **Enunciado → Diseño → Autor**.

**Primeros ejemplos explicados:**

- [`01-entrada-salida.cpp`](ejercicios/01_fundamentos/01-entrada-salida.cpp): `cout`, `cin`, `int`, `main` y `endl`.
- [`04-if-else-struct.cpp`](ejercicios/01_fundamentos/04-if-else-struct.cpp): estructuras, `vector` y recorrido por rango.
- [`05-bucle-for.cpp`](ejercicios/01_fundamentos/05-bucle-for.cpp) y [`06-arrays.cpp`](ejercicios/01_fundamentos/06-arrays.cpp): bucles y arrays.
- [`01-siguiente-numero.cpp`](ejercicios/02_funciones_y_numeros/01-siguiente-numero.cpp): pruebas con `assert()`.
- [`extremos.cpp`](ejercicios/03_listas_y_algoritmos/extremos.cpp): punteros de salida, `*` y `&`.
- [`camino.cpp`](ejercicios/05_puntos/camino.cpp): clase `Punto` y `distancia()`.
- [`cercaLejo.cpp`](ejercicios/06_circulos/cercaLejo.cpp): `Circulo` y distancia a su circunferencia.

## Compilación

Requisitos: `g++` con C++17 y Python 3 (para la comprobación automática).

**Ejemplo sin biblioteca auxiliar:**

```bash
g++ -std=c++17 ejercicios/04_punteros_y_referencias/intercambiar.cpp -o intercambio
./intercambio
```

**Ejemplo con la clase `Punto`:**

```bash
g++ -std=c++17 -I bibliotecas ejercicios/05_puntos/rectanguloMinimo.cpp bibliotecas/Punto.cpp -o rectangulo
./rectangulo
```

**Comprobar el conjunto de ejercicios:**

```bash
python3 scripts/comprobar.py
```

El comprobador compila todos los ejemplos completos y ejecuta los que no necesitan datos por teclado; los ejercicios interactivos requieren una ejecución manual. No compila los borradores de `pendientes/`.

## Acerca de los materiales

Repositorio personal de aprendizaje, no recopilación oficial de soluciones. Algunas propuestas de práctica se crearon con ayuda de IA y se identifican como tales. `Punto.h` y `Punto.cpp` proceden de material de apoyo de clase: debe verificarse el permiso antes de publicar material docente ajeno, imágenes o PDFs.

La lista de códigos está en [`INDICE_EJERCICIOS.md`](INDICE_EJERCICIOS.md); las rutas de origen figuran en [`INDICE_ARCHIVOS.md`](INDICE_ARCHIVOS.md) y el historial de ajustes en [`CAMBIOS.md`](CAMBIOS.md).
