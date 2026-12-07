// Enunciado: Declarar la clase Punto, sus coordenadas reales y sus operaciones.

// Diseño: x:R, y:R -> Punto -> getX():R, getY():R, distancia(Punto):R, suma(Punto):Punto.

// AUTOR: No indicado en el material de origen

#ifndef PUNTO_YA_INCLUIDO
#define PUNTO_YA_INCLUIDO

#include <iostream>

class Punto {
 private:
  double x;
  double y;

 public:

  Punto();
  
  Punto( const double, const double );
  
  double getX() const;
  
  double getY() const;
  
  double distancia( const Punto & ) const;
  
  Punto suma( const Punto & ) const;
  
}; // class

#endif

