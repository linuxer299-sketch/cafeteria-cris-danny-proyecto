#include "Algoritmos.h"

using namespace std;

Producto* busquedaSecuencial(ArregloProductos& productos, int codigo) {
    for (int i = 0; i < productos.cantidad; i++) {
        if (productos.datos[i].codigo == codigo) return &productos.datos[i];
    }
    return nullptr;
}

int busquedaSecuencialPorNombre(ArregloProductos& productos, const string& nombre) {
    for (int i = 0; i < productos.cantidad; i++) {
        if (productos.datos[i].nombre == nombre) return i;
    }
    return -1;
}

Producto* busquedaBinariaPorCodigo(ArregloProductos& productos, int codigo) {
    int izquierda = 0;
    int derecha = productos.cantidad - 1;
    while (izquierda <= derecha) {
        int medio = izquierda + (derecha - izquierda) / 2;
        if (productos.datos[medio].codigo == codigo) return &productos.datos[medio];
        if (productos.datos[medio].codigo < codigo) izquierda = medio + 1;
        else derecha = medio - 1;
    }
    return nullptr;
}

void ordenarPorCodigo(ArregloProductos& productos) {
    for (int i = 0; i < productos.cantidad - 1; i++) {
        for (int j = 0; j < productos.cantidad - i - 1; j++) {
            if (productos.datos[j].codigo > productos.datos[j + 1].codigo) {
                Producto temp = productos.datos[j];
                productos.datos[j] = productos.datos[j + 1];
                productos.datos[j + 1] = temp;
            }
        }
    }
}

void ordenarPorNombre(ArregloProductos& productos) {
    for (int i = 1; i < productos.cantidad; i++) {
        Producto actual = productos.datos[i];
        int j = i - 1;
        while (j >= 0 && productos.datos[j].nombre > actual.nombre) {
            productos.datos[j + 1] = productos.datos[j];
            j--;
        }
        productos.datos[j + 1] = actual;
    }
}

void ordenarPorPrecio(ArregloProductos& productos) {
    for (int i = 0; i < productos.cantidad - 1; i++) {
        int menor = i;
        for (int j = i + 1; j < productos.cantidad; j++) {
            if (productos.datos[j].precio < productos.datos[menor].precio) menor = j;
        }
        if (menor != i) {
            Producto temp = productos.datos[i];
            productos.datos[i] = productos.datos[menor];
            productos.datos[menor] = temp;
        }
    }
}
