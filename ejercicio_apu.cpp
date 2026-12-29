//
//  ejercicio_apu.cpp
//  
//
//  Created by Alejandro Estrada Pérez on 26/05/26.
//El sotano que un sistema para manejar sus sucursales donde cada tienda maneja categorias como mistero, terror, manueales educativos, etc.
//queremos trabajar con revistas, libros y cds
//dice de poder: registrar productos, buscar productos, ver compatibilidad.

#include "ejercicio_apu.hpp"

#include <iostream>
#include <stdlib.h>
#include <stdio.h>
#include <vector>

using namespace std;

class Producto {
protected:
    string titulo;
    string genero;
    int clave;
    
    public:
    Producto(string ti, string g, int clav){
        titulo = ti;
        genero = g;
        clave = clav;
        
    }
    virtual void mostrar(){
        cout << "El titulo: " << titulo<< endl;
        cout << "El genero: " << genero<< endl;
        cout << "La clave : " << clave << endl;
        
    }
    string getTitulo(){
        return titulo;
    }
    string getGenero(){
        return genero;
        virtual string tipoProducto() = 0;
    }
    
};
// LIBRO
class Libro : public Producto{
private:
    string autor;

public:
    Libro(string ti, string g, int clav, string a)
        : Producto(ti, g, clav) {
        autor = a;
    }

    void mostrar()  {
        Producto::mostrar();
        cout << "Autor: " << autor << endl;
    }

    string tipoProducto() override {
        return "Libro";
    }
};
// REVISTA
class Revista : public Producto{
private:
    int tomo;
public:
    Revista(string ti, string g, int clav, int t)
        : Producto(ti, g, clav) {
        tomo = t;
    }
    int getTomo(){
        return tomo;
    }
    void mostrar() override {
        Producto::mostrar();
        cout << "Tomo: " << tomo << endl;
    }
};
// CD's
class Cds : public Producto{
private:
    string autor;
    int canciones;
    
public:
    Cds(string ti, string g, int clav, string au, int ca)
    : Producto(ti, g, clav) {
        autor = au;
        canciones = ca;
    }
    void mostrar()  {
            Producto::mostrar();
            cout << "Autor: " << autor << endl;
            cout << "Numero de canciones: " << canciones << endl;
        }
    string getAutor(){
        return autor;
    }
    int getCanciones(){
        return canciones;
    }
        string tipoProducto() override {
            return "CD";
        }
};

class Sucursal {
private:
    
    vector<Producto*> productos; // APUNTADORES
};

public:

void registraProd(Producto&p){
    productos
}


int main(){
    
}


