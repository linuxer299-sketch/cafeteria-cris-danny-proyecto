# Sistema de Gestión de Pedidos de una Cafetería

## Integrantes
- Cristhofer Vega Ureña
- Danny Solis Reyes

## Descripción del sistema
Aplicación de consola desarrollada en C++ para administrar el catálogo de productos y gestionar los pedidos de clientes de una cafetería. Toda la información se administra dinámicamente en memoria RAM durante la ejecución del programa.

## Objetivo del proyecto
Implementar desde cero estructuras de datos fundamentales (arreglos dinámicos, listas enlazadas, pilas, colas y árboles binarios de búsqueda) junto con algoritmos propios de ordenamiento y búsqueda para resolver la gestión operativa de una cafetería.

## Lenguaje utilizado
- C++ (estándar C++11 o superior)

## Requisitos técnicos
- Compilador de C++ compatible con C++11 o superior (por ejemplo, `g++` / MinGW en Windows o `build-essential` en Linux).
- Terminal, CMD o PowerShell.
- Sistema operativo Windows, Linux o macOS.

## Clonar el repositorio

Abre una terminal y ejecuta: (Clonar repo en Linux, macOS o Windows)

```bash
git clone https://github.com/linuxer299-sketch/cafeteria-cris-danny-proyecto.git
cd cafeteria-cris-danny-proyecto

Ejecución en Windows

Abre Visual Studio.
Selecciona File > New > Project From Existing Code.
Elige Visual C++ y selecciona la carpeta donde clonaste el repositorio.
Indica los tipos de archivo *.cpp;*.h.
Selecciona Console application project y termina el asistente.
En Visual Studio, selecciona Build > Build Solution.
Ejecuta con Debug > Start Without Debugging o pulsa Ctrl+F5
```
2. Ejecuta el programa en Linux Ubuntu/Pop!_OS:
g++ -std=c++11 -Wall -Wextra -pedantic \
  main.cpp Menus.cpp Algoritmos.cpp Utilidades.cpp \
  Cola.cpp ListaEnlazada.cpp ArbolBST.cpp \
  -o cafeteria
  ##Ejecutar programa con:
  ./cafeteria


