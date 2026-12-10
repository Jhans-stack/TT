#include <iostream>
#include <cstdlib>
#include <ctime>
#include "InventarioAlmacen.h"
using namespace std;

int main() {
    srand((unsigned)time(NULL));

    InventarioAlmacen* inventario = new InventarioAlmacen();
    inventario->generarDatos();

    int opcion;
    do {
        cout << endl << "===== INVENTARIO DE ALMACEN =====" << endl;
        cout << "1. Ordenar productos por precio" << endl;
        cout << "2. Mostrar todos los productos" << endl;
        cout << "3. Mostrar comparaciones del ordenamiento" << endl;
        cout << "0. Salir" << endl;
        cout << "Opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            inventario->ordenarPorPrecio();
            cout << "Productos ordenados por precio." << endl;
        } else if (opcion == 2) {
            inventario->mostrarTodos();
        } else if (opcion == 3) {
            inventario->mostrarComparaciones();
        }
    } while (opcion != 0);

    delete inventario;
    return 0;
}
