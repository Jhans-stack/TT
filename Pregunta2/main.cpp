#include <iostream>
#include "InventarioProductos.h"
using namespace std;

int main() {
    InventarioProductos* inventario = new InventarioProductos();
    int opcion;

    do {
        cout << endl << "===== INVENTARIO DE PRODUCTOS =====" << endl;
        cout << "1. Insertar precio" << endl;
        cout << "2. Promedio en un intervalo" << endl;
        cout << "3. Mostrar precios (inorden)" << endl;
        cout << "0. Salir" << endl;
        cout << "Opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            float precio;
            cout << "Precio (1.00 - 9999.99): ";
            cin >> precio;
            if (inventario->insertarPrecio(precio))
                cout << "Precio insertado." << endl;
            else
                cout << "Precio invalido." << endl;
        } else if (opcion == 2) {
            float minimo, maximo;
            cout << "Precio minimo: ";
            cin >> minimo;
            cout << "Precio maximo: ";
            cin >> maximo;
            cout << "Promedio: " << inventario->promedioIntervalo(minimo, maximo) << endl;
        } else if (opcion == 3) {
            inventario->mostrarPrecios();
        }
    } while (opcion != 0);

    delete inventario;
    return 0;
}
