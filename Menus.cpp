#include <iostream>
#include <iomanip>
#include <string>
#include "Menus.h"
#include "Algoritmos.h"
#include "Utilidades.h"

using namespace std;

void datosIniciales(ArregloProductos& productos, ArbolProductos& arbol) {
    Producto iniciales[] = {
        {101, "Cafe americano", "Bebidas calientes", 1300, true},
        {102, "Cappuccino", "Bebidas calientes", 1800, true},
        {103, "Latte", "Bebidas calientes", 1900, true},
        {104, "Te", "Bebidas calientes", 1200, true},
        {105, "Refresco", "Bebidas frias", 1000, true},
        {106, "Sandwich", "Comidas", 2500, true},
        {107, "Reposteria", "Postres", 1500, true},
        {108, "Batido", "Bebidas frias", 2200, true}
    };
    for (int i = 0; i < 8; i++) {
        productos.agregar(iniciales[i]);
        arbol.insertar(iniciales[i]);
    }
}

void gestionProductos(ArregloProductos& productos, ArbolProductos& arbol,
                      PilaHistorial& historial) {
    int opcion;
    do {
        cout << "\n--- GESTION DE PRODUCTOS ---\n";
        cout << "1. Agregar producto\n";
        cout << "2. Mostrar productos\n";
        cout << "3. Consultar producto por codigo\n";
        cout << "4. Buscar por nombre\n";
        cout << "5. Ordenar productos\n";
        cout << "6. Busqueda binaria por codigo\n";
        cout << "7. Volver\n";
        opcion = leerEntero("Seleccione una opcion: ");

        if (opcion == 1) {
            Producto producto;
            producto.codigo = leerEntero("Codigo: ");
            if (busquedaSecuencial(productos, producto.codigo) != nullptr) {
                cout << "Ya existe un producto con ese codigo.\n";
                continue;
            }
            producto.nombre = leerTexto("Nombre: ");
            producto.categoria = leerTexto("Categoria: ");
            producto.precio = leerDouble("Precio: ");
            int disponible = leerEntero("Disponible (1=Si, 0=No): ");
            while (disponible != 0 && disponible != 1) {
                disponible = leerEntero("Digite 1 o 0: ");
            }
            producto.disponible = disponible == 1;
            productos.agregar(producto);
            arbol.insertar(producto);
            historial.apilar("Producto #" + to_string(producto.codigo) + " agregado");
            cout << "Producto registrado correctamente.\n";
        } else if (opcion == 2) {
            if (productos.cantidad == 0) cout << "No hay productos registrados.\n";
            else for (int i = 0; i < productos.cantidad; i++) mostrarProducto(productos.datos[i]);
        } else if (opcion == 3) {
            int codigo = leerEntero("Codigo a buscar: ");
            Producto* producto = busquedaSecuencial(productos, codigo);
            if (producto == nullptr) cout << "Producto no encontrado.\n";
            else mostrarProducto(*producto);
        } else if (opcion == 4) {
            string nombre = leerTexto("Nombre a buscar: ");
            int indice = busquedaSecuencialPorNombre(productos, nombre);
            if (indice == -1) cout << "Producto no encontrado.\n";
            else mostrarProducto(productos.datos[indice]);
        } else if (opcion == 5) {
            if (productos.cantidad == 0) {
                cout << "No hay productos para ordenar.\n";
                continue;
            }
            cout << "1. Codigo (Bubble Sort)\n";
            cout << "2. Nombre (Insertion Sort)\n";
            cout << "3. Precio (Selection Sort)\n";
            int criterio = leerEntero("Criterio: ");
            if (criterio == 1) ordenarPorCodigo(productos);
            else if (criterio == 2) ordenarPorNombre(productos);
            else if (criterio == 3) ordenarPorPrecio(productos);
            else cout << "Criterio invalido.\n";
            if (criterio >= 1 && criterio <= 3) {
                cout << "Productos ordenados:\n";
                for (int i = 0; i < productos.cantidad; i++) mostrarProducto(productos.datos[i]);
            }
        } else if (opcion == 6) {
            if (productos.cantidad == 0) {
                cout << "No hay productos registrados.\n";
            } else {
                ordenarPorCodigo(productos);
                int codigo = leerEntero("Codigo a buscar con busqueda binaria: ");
                Producto* producto = busquedaBinariaPorCodigo(productos, codigo);
                if (producto == nullptr) cout << "Producto no encontrado.\n";
                else mostrarProducto(*producto);
            }
        } else if (opcion != 7) {
            cout << "Opcion invalida.\n";
        }
    } while (opcion != 7);
}

void registrarPedido(ArregloProductos& productos, ArregloPedidos& todos,
                     ColaPedidos& pendientes, PilaHistorial& historial) {
    int numero = leerEntero("Numero de pedido: ");
    if (todos.buscarPorNumero(numero) != nullptr) {
        cout << "Ya existe un pedido con ese numero.\n";
        return;
    }
    string cliente = leerTexto("Nombre del cliente: ");
    int codigo = leerEntero("Codigo del producto solicitado: ");

    Producto* producto = busquedaSecuencial(productos, codigo);
    if (producto == nullptr) {
        cout << "Producto no encontrado.\n";
        return;
    }
    if (!producto->disponible) {
        cout << "El producto no esta disponible.\n";
        return;
    }
    int cantidad = leerEntero("Cantidad: ");
    if (cantidad <= 0) {
        cout << "La cantidad debe ser mayor que cero.\n";
        return;
    }

    Pedido pedido;
    pedido.numero = numero;
    pedido.cliente = cliente;
    pedido.codigoProducto = codigo;
    pedido.nombreProducto = producto->nombre;
    pedido.cantidad = cantidad;
    pedido.precioUnitario = producto->precio;
    pedido.total = pedido.precioUnitario * pedido.cantidad;
    pedido.estado = "Pendiente";

    todos.agregar(pedido);
    pendientes.agregar(pedido);
    historial.apilar("Pedido #" + to_string(numero) + " registrado");
    cout << fixed << setprecision(2);
    cout << "Pedido registrado. Total: " << pedido.total << '\n';
}

void procesarPedido(ArregloPedidos& todos, ColaPedidos& pendientes,
                    ListaPedidosProcesados& procesados, PilaHistorial& historial) {
    Pedido* siguiente = pendientes.siguiente();
    if (siguiente == nullptr) {
        cout << "No hay pedidos pendientes por atender.\n";
        return;
    }

    cout << "Procesando el siguiente pedido:\n";
    mostrarPedido(*siguiente);
    siguiente->estado = "Entregado";
    todos.actualizarEstado(siguiente->numero, "Entregado");
    Pedido entregado = *siguiente;
    pendientes.retirar();
    procesados.agregar(entregado);
    historial.apilar("Pedido #" + to_string(entregado.numero) + " entregado");
    cout << "Pedido procesado y cambiado a Entregado.\n";
}
void consultas(ArregloPedidos& todos, ColaPedidos& pendientes,
               ListaPedidosProcesados& procesados, PilaHistorial& historial) {
    int opcion;
    do {
        cout << "\n--- CONSULTA DE PEDIDOS ---\n";
        cout << "1. Mostrar todos los pedidos\n";
        cout << "2. Buscar por numero\n";
        cout << "3. Mostrar pedidos pendientes\n";
        cout << "4. Mostrar pedidos procesados\n";
        cout << "5. Buscar pedido procesado\n";
        cout << "6. Eliminar pedido procesado\n";
        cout << "7. Cancelar pedido pendiente\n";
        cout << "8. Volver\n";
        opcion = leerEntero("Seleccione una opcion: ");

        if (opcion == 1) {
            if (todos.cantidad == 0) cout << "No hay pedidos registrados.\n";
            else for (int i = 0; i < todos.cantidad; i++) mostrarPedido(todos.datos[i]);
        } else if (opcion == 2) {
            int numero = leerEntero("Numero de pedido: ");
            Pedido* pedido = todos.buscarPorNumero(numero);
            if (pedido == nullptr) cout << "Pedido no encontrado.\n";
            else mostrarPedido(*pedido);
        } else if (opcion == 3) {
            pendientes.mostrar();
        } else if (opcion == 4) {
            procesados.mostrar();
        } else if (opcion == 5) {
            int numero = leerEntero("Numero de pedido procesado: ");
            NodoPedido* encontrado = procesados.buscar(numero);
            if (encontrado == nullptr) cout << "Pedido procesado no encontrado.\n";
            else mostrarPedido(encontrado->dato);
        } else if (opcion == 6) {
            int numero = leerEntero("Numero de pedido a eliminar: ");
            if (procesados.eliminar(numero)) {
                historial.apilar("Pedido procesado #" + to_string(numero) + " eliminado");
                cout << "Pedido eliminado de la lista procesada.\n";
            } else cout << "Pedido procesado no encontrado.\n";
        } else if (opcion == 7) {
            int numero = leerEntero("Numero de pedido pendiente a cancelar: ");
            if (pendientes.cancelar(numero)) {
                todos.actualizarEstado(numero, "Cancelado");
                historial.apilar("Pedido #" + to_string(numero) + " cancelado");
                cout << "Pedido cancelado.\n";
            } else cout << "Pedido pendiente no encontrado.\n";
        } else if (opcion != 8) {
            cout << "Opcion invalida.\n";
        }
    } while (opcion != 8);
}

void menuArbol(ArbolProductos& arbol) {
    int opcion;
    do {
        cout << "\n--- ARBOL BINARIO DE BUSQUEDA ---\n";
        cout << "1. Buscar producto por codigo\n";
        cout << "2. Recorrido inorden\n";
        cout << "3. Recorrido preorden\n";
        cout << "4. Recorrido postorden\n";
        cout << "5. Volver\n";
        opcion = leerEntero("Seleccione una opcion: ");

        if (opcion == 1) {
            int codigo = leerEntero("Codigo a buscar: ");
            NodoBST* encontrado = arbol.buscar(codigo);
            if (encontrado == nullptr) cout << "Producto no encontrado en el arbol.\n";
            else mostrarProducto(encontrado->dato);
        } else if (opcion == 2) {
            cout << "Recorrido inorden (codigo ascendente):\n";
            arbol.inorden(arbol.raiz);
        } else if (opcion == 3) {
            cout << "Recorrido preorden:\n";
            arbol.preorden(arbol.raiz);
        } else if (opcion == 4) {
            cout << "Recorrido postorden:\n";
            arbol.postorden(arbol.raiz);
        } else if (opcion != 5) {
            cout << "Opcion invalida.\n";
        }
    } while (opcion != 5);
}
