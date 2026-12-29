//
//  carga.cpp
//  
//
//  Created by Alejandro Estrada Pérez on 25/11/25.
//
#ifndef CARGA_H_
#define CARGA_H_
#include <iostream>
#include <string>
using namespace std;

class Carga {
    private:
    float capacidad;
public:
    Carga(float capacidad): Avion(nombre, combustible), capacidad(capacidad){}
    float getCapacidad () const{
        return capacidad;}
};
#endif
