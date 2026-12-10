#pragma once
#include <vector>
using namespace std;

class Conexion {
private:
    int destino;
    int peso;

public:
    Conexion(int destino, int peso) {
        this->destino = destino;
        this->peso = peso;
    }

    int getDestino() const { return destino; }
    int getPeso() const { return peso; }

    void setDestino(int destino) { this->destino = destino; }
    void setPeso(int peso) { this->peso = peso; }
};

template <class T>
class Grafo {
private:
    vector<T*> vertices;
    vector<vector<Conexion*> > lista;

public:
    ~Grafo() {
        for (int i = 0; i < (int)lista.size(); i++) {
            for (int j = 0; j < (int)lista[i].size(); j++)
                delete lista[i][j];
        }
        for (int i = 0; i < (int)vertices.size(); i++)
            delete vertices[i];
    }

    int agregarVertice(T* vertice) {
        vertices.push_back(vertice);
        lista.push_back(vector<Conexion*>());
        return (int)vertices.size() - 1;
    }

    T* getVertice(int indice) {
        return vertices[indice];
    }

    int getNumVertices() const {
        return (int)vertices.size();
    }

    void agregarArista(int a, int b, int peso) {
        lista[a].push_back(new Conexion(b, peso));
        lista[b].push_back(new Conexion(a, peso));
    }

    bool verificarArista(int a, int b) {
        for (int i = 0; i < (int)lista[a].size(); i++) {
            if (lista[a][i]->getDestino() == b)
                return true;
        }
        return false;
    }

    vector<Conexion*>& obtenerVecinos(int vertice) {
        return lista[vertice];
    }

    int calcularGrado(int vertice) {
        return (int)lista[vertice].size();
    }
};
