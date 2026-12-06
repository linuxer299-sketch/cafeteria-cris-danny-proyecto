#pragma once
#include "Modelos.h"

using namespace std;

struct NodoCola {
    Pedido dato;
    NodoCola* siguiente;
};

struct ColaPedidos {
    NodoCola* frente;
    NodoCola* final;

    ColaPedidos() : frente(nullptr), final(nullptr) {}

    ~ColaPedidos() {
        while (frente != nullptr) retirar();
    }

    void agregar(const Pedido& pedido) {
        NodoCola* nuevo = new NodoCola;
        nuevo->dato = pedido;
        nuevo->siguiente = nullptr;
        if (final == nullptr) frente = nuevo;
        else final->siguiente = nuevo;
        final = nuevo;
    }

    bool retirar() {
        if (frente == nullptr) return false;
        NodoCola* temp = frente;
        frente = frente->siguiente;
        if (frente == nullptr) final = nullptr;
        delete temp;
        return true;
    }

    Pedido* siguiente() {
        return frente == nullptr ? nullptr : &frente->dato;
    }

    void mostrar() const;

    bool cancelar(int numero) {
        NodoCola* actual = frente;
        NodoCola* anterior = nullptr;
        while (actual != nullptr && actual->dato.numero != numero) {
            anterior = actual;
            actual = actual->siguiente;
        }
        if (actual == nullptr) return false;
        if (anterior == nullptr) frente = actual->siguiente;
        else anterior->siguiente = actual->siguiente;
        if (actual == final) final = anterior;
        delete actual;
        return true;
    }
};
