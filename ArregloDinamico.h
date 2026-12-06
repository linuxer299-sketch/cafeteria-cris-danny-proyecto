#pragma once
#include "Modelos.h"

using namespace std;

struct ArregloProductos {
    Producto* datos;
    int cantidad;
    int capacidad;

    ArregloProductos() : cantidad(0), capacidad(4) {
        datos = new Producto[capacidad];
    }

    ~ArregloProductos() {
        delete[] datos;
    }

    void agregar(const Producto& producto) {
        if (cantidad == capacidad) {
            capacidad *= 2;
            Producto* nuevo = new Producto[capacidad];
            for (int i = 0; i < cantidad; i++) nuevo[i] = datos[i];
            delete[] datos;
            datos = nuevo;
        }
        datos[cantidad++] = producto;
    }
};

struct ArregloPedidos {
    Pedido* datos;
    int cantidad;
    int capacidad;

    ArregloPedidos() : cantidad(0), capacidad(4) {
        datos = new Pedido[capacidad];
    }

    ~ArregloPedidos() {
        delete[] datos;
    }

    void agregar(const Pedido& pedido) {
        if (cantidad == capacidad) {
            capacidad *= 2;
            Pedido* nuevo = new Pedido[capacidad];
            for (int i = 0; i < cantidad; i++) nuevo[i] = datos[i];
            delete[] datos;
            datos = nuevo;
        }
        datos[cantidad++] = pedido;
    }

    Pedido* buscarPorNumero(int numero) {
        for (int i = 0; i < cantidad; i++) {
            if (datos[i].numero == numero) return &datos[i];
        }
        return nullptr;
    }

    void actualizarEstado(int numero, const string& estado) {
        Pedido* pedido = buscarPorNumero(numero);
        if (pedido != nullptr) pedido->estado = estado;
    }
};
