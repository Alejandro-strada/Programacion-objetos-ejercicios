//  problema1.cpp
//
//  Created by Alejandro Estrada Pérez on 06/11/25.
//  g++ -o problema1 problema1.cpp
#include <iostream>
#include "problema1.hpp"
using namespace std;

bool es_primo(int n){
    if (n<=1)return false;
        
    for (int i=2; i*i<=n; i++){
    if(n % i ==0 )
    return false;
        
    }
    return true;
}

float promedio(int arr[],int tam){
    float suma = 0;
    for (int i=0; i<tam; i++){
        suma = suma + arr[i];
    }
    return suma/tam;
}

int main(){
    int num;
    cout << "Ingresa un número para verificar si es primo: ";
    cin >> num ;
    
    if(es_primo(num)){
        cout << "El numero: "<< num << " es primo"<<endl;
    }
    else{
        cout << num << " El numero no es primo" << endl;
    }

    const int TAM = 5;
    int numeros[TAM];
    cout << "\nIngresa 5 numeros para calculcular su promedio: "<<endl;
    
    for(int i = 0; i< TAM; i++){
        cin >> numeros[i];

    }
    float prom = promedio(numeros, TAM);
    cout << "\nEl promedio de los números es de: "<<prom<<endl;
    
    return 0;
}
