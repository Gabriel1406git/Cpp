//Ingresar dos valores por teclado (a y b) e invertir sus valores.

#include <iostream>

using namespace std;

int main(){

    int a, b, c;

    cout<< "Ingrese el primer número"<<endl;
    cin>> a;
    cout<< "Ingrese el segundo número"<<endl;
    cin>> b;

    c = a;

    a = b;

    b = c;

    cout<< "El valor de a es"<<a<<endl;
    cout<< "El valor de b es"<<b<<endl;
    return 0;

}