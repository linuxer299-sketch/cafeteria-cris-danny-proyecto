#pragma once
#include "Modelos.h"

using namespace std;

struct NodoBST {
    Producto dato;
    NodoBST* izquierda;
    NodoBST* derecha;
};

struct ArbolProductos {
    NodoBST* raiz;

    ArbolProductos() : raiz(nullptr) {}

    ~ArbolProductos() { destruir(raiz); }

    void destruir(NodoBST* nodo) {
        if (nodo == nullptr) return;
        destruir(nodo->izquierda);
        destruir(nodo->derecha);
        delete nodo;
    }

    void insertar(const Producto& producto) {
        NodoBST* nuevo = new NodoBST{producto, nullptr, nullptr};
        if (raiz == nullptr) {
            raiz = nuevo;
            return;
        }
        NodoBST* actual = raiz;
        while (true) {
            if (producto.codigo < actual->dato.codigo) {
                if (actual->izquierda == nullptr) {
                    actual->izquierda = nuevo;
                    return;
                }
                actual = actual->izquierda;
            } else {
                if (actual->derecha == nullptr) {
                    actual->derecha = nuevo;
                    return;
                }
                actual = actual->derecha;
            }
        }
    }

    NodoBST* buscar(int codigo) const {
        NodoBST* actual = raiz;
        while (actual != nullptr) {
            if (codigo == actual->dato.codigo) return actual;
            if (codigo < actual->dato.codigo) actual = actual->izquierda;
            else actual = actual->derecha;
        }
        return nullptr;
    }

    void inorden(NodoBST* nodo) const;
    void preorden(NodoBST* nodo) const;
    void postorden(NodoBST* nodo) const;
};
