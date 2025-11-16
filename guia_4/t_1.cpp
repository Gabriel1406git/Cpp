/*1. Un algoritmo que permita al usuario/a ingresar un número entero e indique como  salida: si es par o impar. 
Por ejemplo: 
Ingresar un número entero: - 3  
El número -3 es impar. */
 
#include <iostream>

using namespace std;

int main(){
    int num;

    cout<<"Ingrese un numero: "<<endl;
    cin>>num;

    if (num%2 == 0)
    {
        cout<<"El numero ingresado: "<<num<<" Es par"<<endl;
    }
    else
    {
        cout<<"El numero ingreado: "<<num<<" Es impar"<<endl;
    }
    
    
}