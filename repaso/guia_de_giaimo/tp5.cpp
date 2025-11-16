//5) Escribir un programa que lea un numero por teclado y diga si es mayor, menor o igual a 10.
#include <iostream>
using namespace std;

int main(){
    int a;

    cout <<"Ingrese un numero"<<endl;
    cin>>a;

    if (a>10)
    {
        cout<<"es mayor a 10"<<endl;
    }
    else if (a<10)
    {
        cout <<"es menor a 10"<<endl;
    }
    else
    {
        cout<<"es igual a 10"<<endl;
    }
    
    return 0;
}