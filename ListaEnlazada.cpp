#include <iostream>
#include "ListaEnlazada.h"
#include "Utilidades.h"

using namespace std;

void ListaPedidosProcesados::mostrar() const {
    if (cabeza == nullptr) {
        cout << "No hay pedidos procesados.\n";
        return;
    }
    NodoPedido* actual = cabeza;
    while (actual != nullptr) {
        mostrarPedido(actual->dato);
        actual = actual->siguiente;
    }
}
