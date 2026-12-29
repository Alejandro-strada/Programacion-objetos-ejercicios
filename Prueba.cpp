
//  Prueba.cpp
//  Created by Alejandro Estrada Pérez on 05/11/25.
//  g++ -o Prueba Prueba.cpp
// ./Prueba
#include <iostream>
using namespace std;
//int main(){
//    int a, b, c, suma;
//    cout << "ingresa 3 numeros para sumar: "<< endl;
//    cin >> a >> b >> c;
//    suma = a + b + c;
//    cout << "El resultado de la suma es de: "<< suma<< endl;
//    return 0;
//}
//
//
//int main() {
//    int i, suma=0, num=0;
//    cout<<"Ingresa un numero: ";
//    cin>>num;
//    for (i=0; i<=num; i++) {
//        suma=suma+i;    }
//    cout << "La suma es: " << suma << endl;
//
//    return 0;
//}

//int main(){
//
//    int suma=0, num=0;
//    cout<<"Ingresa un numero: ";
//    cin>>num;
//    for(int i=1; i<=num; i++){
//        if(i % 2 == 0){
//            suma = suma + i;
//        }
//    }
//    cout<<"Los la suma de los numeros pares es de: " << suma << endl;
//
//    return 0;
//}
int main(){
    int numeros[5] = {1,2,3,4,5};
    for (int i : numeros) {
        if (numeros % 2 ==0 ){
            cout << i << " ";

        }
        else{
            return 0;
        }
    }

}
