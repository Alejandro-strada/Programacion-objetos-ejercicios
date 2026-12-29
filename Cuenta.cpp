//
//  Cuenta.cpp
//  
//
//  Created by Alejandro Estrada Pérez on 14/11/25.
//

#include "iostream"
#include <string>
#include "Cuenta.cpp"

using namespace std;

class Cuenta {

private:
    string numcuenta;
    double saldo
    float historial[1000];
    int num_op;
    
    public:
    Cuenta(): numcuenta(""), saldo(0.0), num_op(0){
        for(int i=0; i<1000; i++)
            historial[i]=0.0;
        
    };
    Cuenta(string num, float s): num_cuenta(num), saldo(s), num_op(0){
        for(int i=0; i<1000; i++)
            historial[i]= 0.0;
        
    }
    
}




int main(){
    
}
