//  matriz.cpp
//  g++ -o matriz matriz.cpp
//  Created by Alejandro Estrada Pérez on 07/11/25.
//
//#include <iostream>
//using namespace std;
//
//int main() {
//    const int FILAS = 2;
//    const int COLUMNAS = 3;
//    int matriz[FILAS][COLUMNAS];
//
//    // Leer la matriz
//    cout << "Ingresa los valores de una matriz 2x3:" << endl;
//    for (int i = 0; i < FILAS; i++) {
//        for (int j = 0; j < COLUMNAS; j++) {
//            cout << "Elemento [" << i << "][" << j << "]: ";
//            cin >> matriz[i][j];
//        }
//    }
//
//    // Mostrar la matriz
//    cout << "\nMatriz ingresada:" << endl;
//    for (int i = 0; i < FILAS; i++) {
//        for (int j = 0; j < COLUMNAS; j++) {
//            cout << matriz[i][j] << " ";
//        }
//        cout << endl;  // salto de línea entre filas
//    }
//
//    // Sumar columna
//    for (int j = 0; j < COLUMNAS; j++) {
//        int sumaColumna = 0;
//        for (int i = 0; i < FILAS; i++) {
//            sumaColumna += matriz[i][j];
//        }
//        cout << "Suma de la fila " << j << ": " << sumaColumna << //endl;
//    }
//
//    return 0;
//}
//
#include <iostream>
using namespace std;
