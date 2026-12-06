#include <iostream>
#include "Cola.h"
#include "Utilidades.h"

using namespace std;

void ColaPedidos::mostrar() const {
    if (frente == nullptr) {
        cout << "No hay pedidos pendientes.\n";
        return;
    }
    NodoCola* actual = frente;
    int posicion = 1;
    while (actual != nullptr) {
        cout << posicion++ << ". ";
        mostrarPedido(actual->dato);
        actual = actual->siguiente;
    }
}
