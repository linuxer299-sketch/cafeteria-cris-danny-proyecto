#include <iostream>
#include "ArregloDinamico.h"
#include "ListaEnlazada.h"
#include "Pila.h"
#include "Cola.h"
#include "ArbolBST.h"
#include "Utilidades.h"
#include "Menus.h"

using namespace std;

int main() {
    ArregloProductos productos;
    ArregloPedidos todosLosPedidos;
    ColaPedidos pedidosPendientes;
    ListaPedidosProcesados pedidosProcesados;
    PilaHistorial historial;
    ArbolProductos arbol;

    datosIniciales(productos, arbol);

    int opcion;
    do {
        cout << "\n========================================\n";
        cout << "SISTEMA DE GESTION DE CAFETERIA\n";
        cout << "========================================\n";
        cout << "1. Gestion de productos\n";
        cout << "2. Registrar pedido\n";
        cout << "3. Ver pedidos pendientes\n";
        cout << "4. Procesar pedido\n";
        cout << "5. Consultar pedidos\n";
        cout << "6. Historial de operaciones\n";
        cout << "7. Arbol de productos\n";
        cout << "8. Salir\n";
        opcion = leerEntero("Seleccione una opcion: ");

        if (opcion == 1) gestionProductos(productos, arbol, historial);
        else if (opcion == 2) registrarPedido(productos, todosLosPedidos,
                                              pedidosPendientes, historial);
        else if (opcion == 3) pedidosPendientes.mostrar();
        else if (opcion == 4) procesarPedido(todosLosPedidos, pedidosPendientes,
                                             pedidosProcesados, historial);
        else if (opcion == 5) consultas(todosLosPedidos, pedidosPendientes,
                                        pedidosProcesados, historial);
        else if (opcion == 6) historial.mostrar();
        else if (opcion == 7) menuArbol(arbol);
        else if (opcion == 8) cout << "Gracias por utilizar el sistema.\n";
        else cout << "Opcion invalida.\n";
    } while (opcion != 8);

    return 0;
}