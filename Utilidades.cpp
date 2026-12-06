#include <iostream>
#include <iomanip>
#include <limits>
#include "Utilidades.h"

using namespace std;

void limpiarEntrada() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int leerEntero(const string& mensaje) {
    int valor;
    while (true) {
        cout << mensaje;
        if (cin >> valor) {
            limpiarEntrada();
            return valor;
        }
        cout << "Entrada invalida. Digite un numero entero.\n";
        limpiarEntrada();
    }
}

double leerDouble(const string& mensaje) {
    double valor;
    while (true) {
        cout << mensaje;
        if (cin >> valor && valor >= 0) {
            limpiarEntrada();
            return valor;
        }
        cout << "Entrada invalida. Digite un precio valido.\n";
        limpiarEntrada();
    }
}

string leerTexto(const string& mensaje) {
    string texto;
    cout << mensaje;
    getline(cin, texto);
    while (texto.empty()) {
        cout << "El campo no puede estar vacio.\n" << mensaje;
        getline(cin, texto);
    }
    return texto;
}

void mostrarProducto(const Producto& producto) {
    cout << "Codigo: " << producto.codigo
         << " | Nombre: " << producto.nombre
         << " | Categoria: " << producto.categoria
         << fixed << setprecision(2)
         << " | Precio: " << producto.precio
         << " | Disponible: " << (producto.disponible ? "Si" : "No") << '\n';
}

void mostrarPedido(const Pedido& pedido) {
    cout << "Pedido #" << pedido.numero
         << " | Cliente: " << pedido.cliente
         << " | Producto: " << pedido.nombreProducto
         << " | Cantidad: " << pedido.cantidad
         << fixed << setprecision(2)
         << " | Unitario: " << pedido.precioUnitario
         << " | Total: " << pedido.total
         << " | Estado: " << pedido.estado << '\n';
}
