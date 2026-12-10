#pragma once
#include <string>
using namespace std;

class Producto {
private:
    int idProducto;
    string categoria;
    int stock;
    float precio;
    string fechaIngreso;

public:
    Producto(int idProducto, string categoria, int stock, float precio, string fechaIngreso) {
        this->idProducto = idProducto;
        this->categoria = categoria;
        this->stock = stock;
        this->precio = precio;
        this->fechaIngreso = fechaIngreso;
    }

    int getIdProducto() const { return idProducto; }
    string getCategoria() const { return categoria; }
    int getStock() const { return stock; }
    float getPrecio() const { return precio; }
    string getFechaIngreso() const { return fechaIngreso; }

    void setIdProducto(int idProducto) { this->idProducto = idProducto; }
    void setCategoria(string categoria) { this->categoria = categoria; }
    void setStock(int stock) { this->stock = stock; }
    void setPrecio(float precio) { this->precio = precio; }
    void setFechaIngreso(string fechaIngreso) { this->fechaIngreso = fechaIngreso; }

    bool esMenorQue(Producto* otro) const {
        return precio < otro->precio;
    }
};
