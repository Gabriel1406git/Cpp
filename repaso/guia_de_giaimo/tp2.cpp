//2) Escriba un programa que lea 5 números por teclado y calcule su promedio.

#include <iostream>

using namespace std;

int main (){
    float num, promedio=0;

    cout<<"Ingrese número:"<<endl;
    cin>>num;
    promedio = promedio + num;

    cout<<"Ingrese número \"A\":"<<endl;
    cin>>num;
    promedio = promedio + num;

    cout<<"Ingrese número:"<<endl;
    cin>>num;
    promedio = promedio + num;

    cout<<"Ingrese número:"<<endl;
    cin>>num;
    promedio = promedio + num;

    cout<<"Ingrese número:"<<endl;
    cin>>num;
    promedio = promedio + num;

    promedio = promedio / 5;

    cout<<"El promedio es:"<<promedio<<endl;

    return 0;
}