#!/usr/bin/env python3
"""Compila los ejemplos y ejecuta las pruebas que no leen de teclado."""
from pathlib import Path
import re
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[1]
LIB = ROOT / "bibliotecas"
PROGRAMAS = sorted((ROOT / "ejercicios").rglob("*.cpp"))

compilados = 0
probados = 0
interactivos = 0
fallos = []

with tempfile.TemporaryDirectory(prefix="programacion_cpp_") as temporal:
    destino = Path(temporal)
    for numero, fuente in enumerate(PROGRAMAS, 1):
        ruta = fuente.relative_to(ROOT)
        ejecutable = destino / f"programa_{numero}"
        texto = fuente.read_text(encoding="utf-8")
        comando = ["g++", "-std=c++17", "-Wall", "-Wextra", "-Wpedantic",
                   "-I", str(LIB), str(fuente), str(LIB / "Punto.cpp"),
                   "-o", str(ejecutable)]
        try:
            compilacion = subprocess.run(comando, capture_output=True, text=True, timeout=30)
        except subprocess.TimeoutExpired:
            fallos.append((str(ruta), "Tiempo de compilación agotado"))
            continue
        if compilacion.returncode != 0:
            fallos.append((str(ruta), compilacion.stderr[-1200:]))
            print(f"ERROR compilación: {ruta}")
            continue
        compilados += 1

        # Los ejemplos que piden datos por teclado se comprueban solo al compilar.
        if re.search(r"\bcin\s*>>|\bgetline\s*\(\s*(?:std::)?cin\b", texto):
            interactivos += 1
            print(f"COMPILADO (interactivo): {ruta}")
            continue
        try:
            prueba = subprocess.run([str(ejecutable)], capture_output=True, text=True, timeout=5)
            if prueba.returncode != 0:
                fallos.append((str(ruta), f"Ejecución: {prueba.returncode}\n{prueba.stderr[-800:]}"))
                print(f"ERROR ejecución: {ruta}")
            else:
                probados += 1
                print(f"OK: {ruta}")
        except subprocess.TimeoutExpired:
            fallos.append((str(ruta), "Tiempo de ejecución agotado"))
            print(f"ERROR tiempo: {ruta}")

print(f"\nTotal: {len(PROGRAMAS)} | Compilados: {compilados} | "
      f"Ejecutados: {probados} | Interactivos: {interactivos} | Fallos: {len(fallos)}")
for ruta, error in fallos:
    print(f"\n{ruta}\n{error}")
sys.exit(1 if fallos else 0)
