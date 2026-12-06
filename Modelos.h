#pragma once
#include <string>

using namespace std;

struct Producto {
    int codigo;
    string nombre;
    string categoria;
    double precio;
    bool disponible;
};

struct Pedido {
    int numero;
    string cliente;
    int codigoProducto;
    string nombreProducto;
    int cantidad;
    double precioUnitario;
    double total;
    string estado;
};
