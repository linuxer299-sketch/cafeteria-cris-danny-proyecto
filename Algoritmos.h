#pragma once
#include <string>
#include "Modelos.h"
#include "ArregloDinamico.h"

using namespace std;

Producto* busquedaSecuencial(ArregloProductos& productos, int codigo);
int busquedaSecuencialPorNombre(ArregloProductos& productos, const string& nombre);
Producto* busquedaBinariaPorCodigo(ArregloProductos& productos, int codigo);
void ordenarPorCodigo(ArregloProductos& productos);
void ordenarPorNombre(ArregloProductos& productos);
void ordenarPorPrecio(ArregloProductos& productos);
