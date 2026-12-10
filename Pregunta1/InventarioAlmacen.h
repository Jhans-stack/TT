#pragma once
#include <iostream>
#include <cstdlib>
#include <vector>
#include <string>
#include "Producto.h"
#include "OrdenamientoMergeModificado.h"
using namespace std;

class InventarioAlmacen {
private:
    vector<Producto*> productos;
    OrdenamientoMergeModificado<Producto>* ordenador;

    void mostrarProducto(Producto* p) {
        cout << p->getIdProducto() << " | " << p->getCategoria()
             << " | stock " << p->getStock()
             << " | $" << p->getPrecio()
             << " | " << p->getFechaIngreso() << endl;
    }

public:
    InventarioAlmacen() {
        ordenador = new OrdenamientoMergeModificado<Producto>();
    }

    ~InventarioAlmacen() {
        for (int i = 0; i < (int)productos.size(); i++)
            delete productos[i];
        delete ordenador;
    }

    void generarDatos() {
        vector<string> categorias;
        categorias.push_back("Limpieza");
        categorias.push_back("Electronica");
        categorias.push_back("Alimentos");
        categorias.push_back("Ferreteria");
        categorias.push_back("Ropa");

        for (int i = 0; i < 250; i++) {
            int idProducto = 1000 + i;
            string categoria = categorias[rand() % 5];
            int stock = rand() % 500;
            float precio = (float)(100 + rand() % 9900) / 100.0f;
            int dia = 1 + rand() % 28;
            int mes = 1 + rand() % 12;
            int anio = 2023 + rand() % 3;
            string fechaIngreso = to_string(dia) + "/" + to_string(mes) + "/" + to_string(anio);
            productos.push_back(new Producto(idProducto, categoria, stock, precio, fechaIngreso));
        }
    }

    void ordenarPorPrecio() {
        ordenador->ordenar(productos);
    }

    void mostrarTodos() {
        for (int i = 0; i < (int)productos.size(); i++)
            mostrarProducto(productos[i]);
    }

    void mostrarComparaciones() {
        cout << "Comparaciones realizadas: " << ordenador->getComparaciones() << endl;
    }
};
