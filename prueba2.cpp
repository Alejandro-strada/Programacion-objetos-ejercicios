//
//  prueba2.cpp
//  g++ -o prueba2 prueba2.cpp

//
//  Created by Alejandro Estrada Pérez on 05/11/25.
//

#include "prueba2.hpp"
#include <iostream>
using namespace std;

int main(){
    const int TAM = 5;
    int numeros [TAM];
    int suma=0;
    cout << "Ingresa 5 numeros: "<<endl;
    for (int i = 0; i<TAM; i++){
        cin >> numeros [i];
        suma = suma + numeros[i];
    }
    cout << "La suma total de los numeros es de: "<<suma<<endl;
    return 0;
}
