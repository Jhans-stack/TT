#pragma once
#include <iostream>
using namespace std;

template <class T>
class NodoPrecio {
private:
    T valor;
    NodoPrecio<T>* izq;
    NodoPrecio<T>* der;

public:
    NodoPrecio(T valor) {
        this->valor = valor;
        izq = NULL;
        der = NULL;
    }

    T getValor() const { return valor; }
    NodoPrecio<T>* getIzq() const { return izq; }
    NodoPrecio<T>* getDer() const { return der; }

    void setIzq(NodoPrecio<T>* izq) { this->izq = izq; }
    void setDer(NodoPrecio<T>* der) { this->der = der; }
};

template <class T>
class ArbolPrecios {
private:
    NodoPrecio<T>* raiz;

    NodoPrecio<T>* insertar(NodoPrecio<T>* nodo, T valor) {
        if (nodo == NULL)
            return new NodoPrecio<T>(valor);
        if (valor < nodo->getValor())
            nodo->setIzq(insertar(nodo->getIzq(), valor));
        else if (valor > nodo->getValor())
            nodo->setDer(insertar(nodo->getDer(), valor));
        return nodo;
    }

    void sumarRango(NodoPrecio<T>* nodo, T minimo, T maximo, T& suma, int& cantidad) {
        if (nodo == NULL)
            return;
        T valor = nodo->getValor();
        if (valor >= minimo && valor <= maximo) {
            suma = suma + valor;
            cantidad++;
        }
        if (minimo < valor)
            sumarRango(nodo->getIzq(), minimo, maximo, suma, cantidad);
        if (maximo > valor)
            sumarRango(nodo->getDer(), minimo, maximo, suma, cantidad);
    }

    void mostrar(NodoPrecio<T>* nodo) {
        if (nodo == NULL)
            return;
        mostrar(nodo->getIzq());
        cout << nodo->getValor() << " ";
        mostrar(nodo->getDer());
    }

    void liberar(NodoPrecio<T>* nodo) {
        if (nodo == NULL)
            return;
        liberar(nodo->getIzq());
        liberar(nodo->getDer());
        delete nodo;
    }

public:
    ArbolPrecios() {
        raiz = NULL;
    }

    ~ArbolPrecios() {
        liberar(raiz);
    }

    void insertar(T valor) {
        raiz = insertar(raiz, valor);
    }

    T promedioIntervalo(T minimo, T maximo) {
        T suma = 0;
        int cantidad = 0;
        sumarRango(raiz, minimo, maximo, suma, cantidad);
        if (cantidad == 0)
            return 0;
        return suma / cantidad;
    }

    void mostrarPrecios() {
        mostrar(raiz);
        cout << endl;
    }
};
