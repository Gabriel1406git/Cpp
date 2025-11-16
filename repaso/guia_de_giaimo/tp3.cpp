//3) Escribir un programa que lea un numero por teclado y diga si es par o impar.

#include <iostream>

using namespace std;

int main (){
    int num;
    cout<< "Ingrese el número"<<endl;
    cin>> num;
    
    if (num %2 == 0)
    {
        cout<<"El número es par"<<endl;
    }
    else{
        cout<<"El numero es impar"<<endl;
    }

    return 0;
    

}