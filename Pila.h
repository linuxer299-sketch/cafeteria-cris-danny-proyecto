#pragma once
#include <iostream>
#include <string>

using namespace std;

struct NodoHistorial {
    string descripcion;
    NodoHistorial* siguiente;
};

struct PilaHistorial {
    NodoHistorial* cima;

    PilaHistorial() : cima(nullptr) {}

    ~PilaHistorial() {
        while (cima != nullptr) desapilar();
    }

    void apilar(const string& descripcion) {
        NodoHistorial* nuevo = new NodoHistorial;
        nuevo->descripcion = descripcion;
        nuevo->siguiente = cima;
        cima = nuevo;
    }

    void desapilar() {
        if (cima == nullptr) return;
        NodoHistorial* temp = cima;
        cima = cima->siguiente;
        delete temp;
    }

    void mostrar() const {
        if (cima == nullptr) {
            cout << "El historial esta vacio.\n";
            return;
        }
        NodoHistorial* actual = cima;
        int posicion = 1;
        while (actual != nullptr) {
            cout << posicion++ << ". " << actual->descripcion << '\n';
            actual = actual->siguiente;
        }
    }
};
