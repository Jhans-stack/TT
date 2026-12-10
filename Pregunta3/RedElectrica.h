#pragma once
#include <iostream>
#include <cstdlib>
#include <string>
#include "Grafo.h"
#include "Estacion.h"
using namespace std;

class RedElectrica {
private:
    static const int NUM_ESTACIONES = 6;
    Grafo<Estacion>* grafo;

public:
    RedElectrica() {
        grafo = new Grafo<Estacion>();
    }

    ~RedElectrica() {
        delete grafo;
    }

    void registro_aleatorio() {
        for (int i = 0; i < NUM_ESTACIONES; i++) {
            int capacidad = 1000 + rand() % 4001;
            grafo->agregarVertice(new Estacion("E" + to_string(i + 1), capacidad));
        }
        for (int i = 0; i < NUM_ESTACIONES; i++) {
            int cuantas = rand() % 4;
            int intentos = 0;
            while (cuantas > 0 && intentos < 20) {
                int otra = rand() % NUM_ESTACIONES;
                if (otra != i && !grafo->verificarArista(i, otra)) {
                    int consumo = 50 + rand() % 251;
                    grafo->agregarArista(i, otra, consumo);
                    cuantas--;
                }
                intentos++;
            }
        }
    }

    void mostrarRed() {
        for (int i = 0; i < NUM_ESTACIONES; i++) {
            Estacion* e = grafo->getVertice(i);
            cout << e->getNombre() << " (capacidad " << e->getCapacidad() << " kWh) -> ";
            vector<Conexion*>& vecinos = grafo->obtenerVecinos(i);
            for (int j = 0; j < (int)vecinos.size(); j++) {
                Estacion* destino = grafo->getVertice(vecinos[j]->getDestino());
                cout << destino->getNombre() << "(" << vecinos[j]->getPeso() << " kWh) ";
            }
            cout << endl;
        }
    }
};
