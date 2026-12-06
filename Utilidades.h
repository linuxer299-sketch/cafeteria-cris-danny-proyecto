#pragma once
#include <string>
#include "Modelos.h"

using namespace std;

void limpiarEntrada();
int leerEntero(const string& mensaje);
double leerDouble(const string& mensaje);
string leerTexto(const string& mensaje);
void mostrarProducto(const Producto& producto);
void mostrarPedido(const Pedido& pedido);
