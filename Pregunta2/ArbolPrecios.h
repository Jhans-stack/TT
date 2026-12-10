#pragma once
#include <iostream>
using namespace std;

template <typename T>
class ArbolPrecios {
private:
    struct Nodo {
        T valor;
        Nodo* izq;
        Nodo* der;
        Nodo(T v) : valor(v), izq(nullptr), der(nullptr) {}
    };
    Nodo* raiz;

    Nodo* insertarNodo(Nodo* nodo, T valor) {
        if (nodo == nullptr) return new Nodo(valor);
        if (valor < nodo->valor) nodo->izq = insertarNodo(nodo->izq, valor);
        else if (valor > nodo->valor) nodo->der = insertarNodo(nodo->der, valor);
        return nodo;
    }

    void sumarRango(Nodo* nodo, T minimo, T maximo, T& suma, int& cantidad) {
        if (nodo == nullptr) return;
        if (nodo->valor >= minimo && nodo->valor <= maximo) {
            suma = suma + nodo->valor;
            cantidad++;
        }
        if (minimo < nodo->valor)
            sumarRango(nodo->izq, minimo, maximo, suma, cantidad);
        if (maximo > nodo->valor)
            sumarRango(nodo->der, minimo, maximo, suma, cantidad);
    }

    void mostrarInordenNodo(Nodo* nodo) {
        if (nodo == nullptr) return;
        mostrarInordenNodo(nodo->izq);
        cout << nodo->valor << " ";
        mostrarInordenNodo(nodo->der);
    }

    void liberarNodo(Nodo* nodo) {
        if (nodo == nullptr) return;
        liberarNodo(nodo->izq);
        liberarNodo(nodo->der);
        delete nodo;
    }

public:
    ArbolPrecios() : raiz(nullptr) {}

    ~ArbolPrecios() {
        liberarNodo(raiz);
    }

    void insertar(T valor) {
        raiz = insertarNodo(raiz, valor);
    }

    T promedioIntervalo(T minimo, T maximo) {
        T suma = 0;
        int cantidad = 0;
        sumarRango(raiz, minimo, maximo, suma, cantidad);
        if (cantidad == 0) return 0;
        return suma / cantidad;
    }

    void mostrarInorden() {
        mostrarInordenNodo(raiz);
        cout << endl;
    }
};
