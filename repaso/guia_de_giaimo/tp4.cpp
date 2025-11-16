//4) Crear un programa que me permita ingresar 2 números, los reste, me muestre el resultado y me diga si el
// numero obtenido es positivo o negativo.

#include <iostream>

using namespace std;

int main (){
    int num1,num2,resultado;
    cout<<"Ingrese el primer número"<<endl;
    cin>>num1;
    cout<<"Ingrese el segundo número"<<endl;
    cin>>num2;

    resultado = num1 - num2;
    if (resultado<0)

    {
        cout<<"El primer numero menos el segundo numero es negativo"<<resultado<<endl;
    }
       else{

        cout<<"El primer numero menos el segundo numero es positivo"<<resultado<<endl;
       }
       
    return 0;

}