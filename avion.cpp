//
//  avion.cpp
//  
//
//  Created by Alejandro Estrada Pérez on 25/11/25.
//
#ifndef AVION_H_
#define AVION_H_
#include <iostream>
#include <string>
using namespace std;

class Avion{
protected:
    string nombre;
    float combustible;
public:
    Avion(string nombre, float combustible): nombre(nombre), combustible(combustible){}
    
    
};
#endif
