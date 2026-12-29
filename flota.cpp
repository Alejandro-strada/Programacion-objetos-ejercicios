//Crea los codigos por separado de flota que tiene dos clases avioneta y carga que hacen agregacion a flota y las dos pertenecen a la clase avion. flota tiene funciones de promedioAsiento, promedioCarga. Avioneta tiene en private asientos:int. Carga en private tiene capacidad:float. Avion tiene en protected nombre:string y combustible:float
//  flota.cpp
//  
//
//  Created by Alejandro Estrada Pérez on 25/11/25.
//
#ifndef FLOTA_H_
#define FLOTA_H_
#include <iostream>
#include <string>
using namespace std;

class Flota{
public:
    const int MAX=20;
    avioneta*avionetas [MAX];
    carga* cargas[MAX];
    
    void agregarAvioneta(Avioneta* a) {
            if (cantAvionetas < MAX)
                avionetas[cantAvionetas++] = a;
        }

        void agregarCarga(Carga* c) {
            if (cantCargas < MAX)
                cargas[cantCargas++] = c;
        }

        float promedioAsiento() const {
            if (cantAvionetas == 0) return 0;
            int suma = 0;
            for (int i = 0; i < cantAvionetas; i++)
                suma += avionetas[i]->getAsientos();
            return (float)suma / cantAvionetas;
        }

        float promedioCarga() const {
            if (cantCargas == 0) return 0;
            float suma = 0;
            for (int i = 0; i < cantCargas; i++)
                suma += cargas[i]->getCapacidad();
            return suma / cantCargas;
        }
    };

    #endif
    
    
    #include <iostream>
    #include "Flota.hpp"

    int main() {
        Flota f;

        Avioneta a1("Avioneta A", 300, 4);
        Avioneta a2("Avioneta B", 250, 6);

        Carga c1("Cargo 1", 500, 1500.0f);
        Carga c2("Cargo 2", 600, 2000.0f);

        f.agregarAvioneta(&a1);
        f.agregarAvioneta(&a2);

        f.agregarCarga(&c1);
        f.agregarCarga(&c2);

        std::cout << "Promedio de asientos: " << f.promedioAsiento() << std::endl;
        std::cout << "Promedio capacidad de carga: " << f.promedioCarga() << std::endl;

        return 0;
    }
