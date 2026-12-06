#pragma once
#include "ArregloDinamico.h"
#include "ListaEnlazada.h"
#include "Pila.h"
#include "Cola.h"
#include "ArbolBST.h"

using namespace std;

void datosIniciales(ArregloProductos& productos, ArbolProductos& arbol);
void gestionProductos(ArregloProductos& productos, ArbolProductos& arbol,
                      PilaHistorial& historial);
void registrarPedido(ArregloProductos& productos, ArregloPedidos& todos,
                     ColaPedidos& pendientes, PilaHistorial& historial);
void procesarPedido(ArregloPedidos& todos, ColaPedidos& pendientes,
                    ListaPedidosProcesados& procesados, PilaHistorial& historial);
void consultas(ArregloPedidos& todos, ColaPedidos& pendientes,
               ListaPedidosProcesados& procesados, PilaHistorial& historial);
void menuArbol(ArbolProductos& arbol);
