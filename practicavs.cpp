//  Created by Alejandro Estrada Pérez on 17/05/26.
//

#include "practica.hpp"
#include <iostream>
#include <iomanip>
using namespace std;

// punteros en programacion orientada a objetos
class puntero
{
private:
    int a = 10;

public:
//Explicacion de la linea de codigo: el constructor 
//de la clase puntero recibe un parametro entero b y asigna 
//su valor a la variable miembro a. Esto permite 
//inicializar el valor de a al crear un objeto de la 
//clase puntero, en lugar de usar el valor predeterminado de 10.
    puntero(int b) : a(b) {};
    void mostrar()
    {
        cout << "El valor de a es: " << a << endl;
    }
};
int main()
{
    // punteros en programacion orientada a objetos
    puntero p(5);
    p.mostrar();
}