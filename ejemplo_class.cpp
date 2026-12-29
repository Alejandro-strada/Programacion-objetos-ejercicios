//Ejemplos de clase en c++
//g++ -o ejemplo_class ejemplo_class.cpp
//
//
//  Created by Alejandro Estrada Pérez on 11/11/25.
//

#include <string>
#include <iostream>
using namespace std;

class Arbol {
private:
    string nombre;
    string especie;
    int edad;
    float tam;
    float humedad; // atributo extra

public:
    // Constructor por defecto
    Arbol() : nombre(""), especie(""), edad(0), tam(0.0), humedad(0.0) {}

    // Constructor con parámetros
    Arbol(string n, string esp, int ed, float ta, float hum = 50.0)
        : nombre(n), especie(esp), edad(ed), tam(ta), humedad(hum) {}

    // Getters
    string get_nombre() { return nombre; }
    string get_especie() { return especie; }
    int get_edad() { return edad; }
    float get_tam() { return tam; }
    float get_humedad() { return humedad; }

    // Setters
    void set_nombre(string n) { nombre = n; }
    void set_especie(string esp) { especie = esp; }
    void set_edad(int ed) { edad = ed; }
    void set_tam(float ta) { tam = ta; }
    void set_humedad(float hum) { humedad = hum; }

    // Método para hacer crecer el árbol
    void crece(float incremento) {
        tam += incremento;
        cout << "🌱 El árbol ha crecido " << incremento
             << " cm. Ahora mide " << tam << " cm." << endl;
    }

    // Mostrar información
    void mostrar_info() {
        cout << "🌳 Árbol: " << nombre
             << " | Especie: " << especie
             << " | Edad: " << edad << " años"
             << " | Tamaño: " << tam << " cm"
             << " | Humedad: " << humedad << "%" << endl;
    }
};
