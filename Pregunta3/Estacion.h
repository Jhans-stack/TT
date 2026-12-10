#pragma once
#include <string>
using namespace std;

class Estacion {
private:
    string nombre;
    int capacidad;

public:
    Estacion(string nombre, int capacidad) {
        this->nombre = nombre;
        this->capacidad = capacidad;
    }

    string getNombre() const { return nombre; }
    int getCapacidad() const { return capacidad; }

    void setNombre(string nombre) { this->nombre = nombre; }
    void setCapacidad(int capacidad) { this->capacidad = capacidad; }
};
