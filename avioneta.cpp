//
//  avioneta.cpp
//  
//
//  Created by Alejandro Estrada Pérez on 25/11/25.
//
#ifndef AVIONETA_H_
#define AVIONETA_H_
#include <iostream>
#include <string>
using namespace std;

class Avioneta{
private:
    int asientos;
    
public:
    Avioneta(int asientos) :Avion(nombre, combustible), asientos(asientos){}
    int getAsientos () const{
        return asientos;
    }
    
    
};
#endif
