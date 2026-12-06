#pragma once
#include "Modelos.h"

using namespace std;

struct NodoPedido {
    Pedido dato;
    NodoPedido* siguiente;
};

struct ListaPedidosProcesados {
    NodoPedido* cabeza;

    ListaPedidosProcesados() : cabeza(nullptr) {}

    ~ListaPedidosProcesados() {
        while (cabeza != nullptr) eliminarPrimero();
    }

    void agregar(const Pedido& pedido) {
        NodoPedido* nuevo = new NodoPedido;
        nuevo->dato = pedido;
        nuevo->siguiente = cabeza;
        cabeza = nuevo;
    }

    NodoPedido* buscar(int numero) {
        NodoPedido* actual = cabeza;
        while (actual != nullptr) {
            if (actual->dato.numero == numero) return actual;
            actual = actual->siguiente;
        }
        return nullptr;
    }

    bool eliminar(int numero) {
        NodoPedido* actual = cabeza;
        NodoPedido* anterior = nullptr;
        while (actual != nullptr && actual->dato.numero != numero) {
            anterior = actual;
            actual = actual->siguiente;
        }
        if (actual == nullptr) return false;
        if (anterior == nullptr) cabeza = actual->siguiente;
        else anterior->siguiente = actual->siguiente;
        delete actual;
        return true;
    }

    void eliminarPrimero() {
        if (cabeza == nullptr) return;
        NodoPedido* temp = cabeza;
        cabeza = cabeza->siguiente;
        delete temp;
    }

    void mostrar() const;
};
