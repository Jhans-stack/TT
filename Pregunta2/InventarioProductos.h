#pragma once
#include <cmath>
#include "ArbolPrecios.h"

class InventarioProductos {
private:
    ArbolPrecios<float>* arbol;

public:
    InventarioProductos() {
        arbol = new ArbolPrecios<float>();
    }

    ~InventarioProductos() {
        delete arbol;
    }

    bool insertarPrecio(float precio) {
        precio = round(precio * 100.0f) / 100.0f;
        if (precio < 1.00f || precio > 9999.99f)
            return false;
        arbol->insertar(precio);
        return true;
    }

    float promedioIntervalo(float minimo, float maximo) {
        return arbol->promedioIntervalo(minimo, maximo);
    }

    void mostrarPrecios() {
        arbol->mostrarInorden();
    }
};
