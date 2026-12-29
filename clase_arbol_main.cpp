//
//  clase_arbol_main.cpp
//  g++ -o clase_arbol_main clase_arbol_main.cpp
//
//  Created by Alejandro Estrada Pérez on 11/11/25.
//


#include <iostream>
#include <string>
#include "ejemplo_class.cpp"   // incluimos la clase



int main() {
    // Crear un árbol con datos iniciales
    Arbol arbol_1("Abedul", "Betula", 12, 187.5, 60.0);

    cout << "Especie: " << arbol_1.get_especie() << endl;

    arbol_1.mostrar_info();
    arbol_1.crece(10.5);

    return 0;
}

