#include "ArbolBST.h"
#include "Utilidades.h"

using namespace std;

void ArbolProductos::inorden(NodoBST* nodo) const {
    if (nodo == nullptr) return;
    inorden(nodo->izquierda);
    mostrarProducto(nodo->dato);
    inorden(nodo->derecha);
}

void ArbolProductos::preorden(NodoBST* nodo) const {
    if (nodo == nullptr) return;
    mostrarProducto(nodo->dato);
    preorden(nodo->izquierda);
    preorden(nodo->derecha);
}

void ArbolProductos::postorden(NodoBST* nodo) const {
    if (nodo == nullptr) return;
    postorden(nodo->izquierda);
    postorden(nodo->derecha);
    mostrarProducto(nodo->dato);
}
