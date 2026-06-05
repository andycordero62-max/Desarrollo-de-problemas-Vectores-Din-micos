#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

struct Producto {
    string nombre;
    float precio;
    int cantidad;
};

void mostrarInventario(const vector<Producto>& inventario) {
    if (inventario.empty()) {
        cout << "El inventario esta vacio." << endl;
        return;
    }
    cout << "-- LISTA DE PRODUCTOS ---" << endl;
    for (const auto& prod : inventario) {
        cout << "Nombre: " << prod.nombre << " | Precio: Bs. " << prod.precio
             << " | Cantidad: " << prod.cantidad << endl;
    }
}

void calcularTotalInventario(const vector<Producto>& inventario) {
    float total = 0;
    for (const auto& prod : inventario) {
        total += prod.precio * prod.cantidad;
    }
    cout << "Precio total del inventario: Bs. " << total << endl;
}

void buscarProducto(const vector<Producto>& inventario, string nombreBuscar) {
    for (const auto& prod : inventario) {
        if (prod.nombre == nombreBuscar) {
            cout << "Encontrado -> Precio: Bs. " << prod.precio
                 << " | Cantidad: " << prod.cantidad << endl;
            return;
        }
    }
    cout << "Producto no encontrado." << endl;
}

void eliminarProducto(vector<Producto>& inventario, string nombreEliminar) {
    for (auto it = inventario.begin(); it != inventario.end(); ++it) {
        if (it->nombre == nombreEliminar) {
            inventario.erase(it);
            cout << "Producto '" << nombreEliminar << "' eliminado con exito." << endl;
            return;
        }
    }
    cout << "No se encontro el producto para eliminar." << endl;
}

bool compararPorPrecio(const Producto& a, const Producto& b) {
    return a.precio < b.precio;
}

int main() {
    vector<Producto> inventario = {
        {"Arroz", 5.50, 20},
        {"Azucar", 6.00, 15},
        {"Fideo", 4.20, 30}
    };

    int opcion;
    do {
        cout << "=== MENU DE CONTROL DE INVENTARIO ===" << endl;
        cout << "1. Mostrar productos" << endl;
        cout << "2. Calcular precio total del inventario" << endl;
        cout << "3. Buscar producto por nombre" << endl;
        cout << "4. Agregar nuevo producto" << endl;
        cout << "5. Eliminar un producto" << endl;
        cout << "6. Ordenar productos por precio" << endl;
        cout << "7. Salir" << endl;
        cout << "Elija una opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            mostrarInventario(inventario);
        }
        else if (opcion == 2) {
            calcularTotalInventario(inventario);
        }
        else if (opcion == 3) {
            string buscar;
            cout << "Ingrese el nombre del producto a buscar: ";
            cin >> buscar;
            buscarProducto(inventario, buscar);
        }
        else if (opcion == 4) {
            Producto nuevo;
            cout << "Nombre del producto: ";
            cin >> nuevo.nombre;
            cout << "Precio: ";
            cin >> nuevo.precio;
            cout << "Cantidad: ";
            cin >> nuevo.cantidad;
            inventario.push_back(nuevo);
            cout << "Producto agregado!" << endl;
        }
        else if (opcion == 5) {
            string eliminar;
            cout << "Nombre del producto a eliminar: ";
            cin >> eliminar;
            eliminarProducto(inventario, eliminar);
        }
        else if (opcion == 6) {
            sort(inventario.begin(), inventario.end(), compararPorPrecio);
            cout << "Inventario ordenado por precio de menor a mayor." << endl;
            mostrarInventario(inventario);
        }
    } while (opcion != 7);

    return 0;
}
