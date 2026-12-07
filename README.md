# Sistema de Gestión de Pedidos de una Cafetería

## Integrantes

- Cristhofer Vega Ureña
- Danny Solis Reyes

## Descripción

Aplicación de consola desarrollada en C++ para administrar los productos y pedidos de una cafetería. Los datos se mantienen en memoria durante la ejecución y no se guardan al cerrar el programa.

## Funcionalidades

- Registrar, mostrar, buscar y ordenar productos por código, nombre o precio.
- Registrar pedidos y calcular su total automáticamente.
- Ver los pedidos pendientes y procesarlos en orden de llegada.
- Consultar pedidos, buscar por número, cancelar pedidos pendientes y revisar pedidos procesados.
- Consultar el historial de operaciones.
- Buscar productos en el árbol binario y mostrar sus recorridos.

## Estructuras de datos y algoritmos

- Arreglo dinámico: almacena los productos y todos los pedidos.
- Cola FIFO: mantiene los pedidos pendientes en orden de llegada.
- Lista enlazada: conserva los pedidos procesados.
- Pila LIFO: guarda el historial de operaciones.
- Árbol binario de búsqueda (BST): organiza productos por código.
- Búsqueda secuencial y binaria; Bubble Sort, Insertion Sort y Selection Sort.

## Requisitos

- C++11 o superior.
- En Windows: Visual Studio con la carga de trabajo **Desktop development with C++**.
- En Linux: `g++`.

## Clonar el repositorio

Abre una terminal y ejecuta:

```bash
git clone https://github.com/linuxer299-sketch/cafeteria-cris-danny-proyecto.git
cd cafeteria-cris-danny-proyecto
```

## Compilar y ejecutar en Windows con Visual Studio

El repositorio contiene los archivos fuente, pero no una solución `.sln`. Para crear un proyecto de Visual Studio a partir del código existente:

1. Abre Visual Studio y selecciona **File > New > Project From Existing Code**.
2. Elige **Visual C++** y selecciona la carpeta donde clonaste el repositorio.
3. Indica `*.cpp;*.h` como tipos de archivo y elige **Console application project**.
4. Termina el asistente y selecciona **Build > Build Solution**.
5. Ejecuta con **Debug > Start Without Debugging** o pulsa `Ctrl+F5`.

## Compilar y ejecutar en Linux

Desde la carpeta del repositorio, compila el programa:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic \
  main.cpp Menus.cpp Algoritmos.cpp Utilidades.cpp \
  Cola.cpp ListaEnlazada.cpp ArbolBST.cpp \
  -o cafeteria
```

Después, ejecútalo:

```bash
./cafeteria
```
