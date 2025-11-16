#include <iostream>

#include<iomanip>
using namespace std;

int main (){

    float num1=0, num2=0;

    cout<<"Ingrese el primer numero: "<<endl;

    cin.ignore(); //es para eliminar el ENTER despues de cargar la variable

    cout<<"Ingrese el segundo numero: "<<endl;
    cin>>num2;

    cin.ignore(); //es para eliminar el ENTER despues de cargar la variable

    if (num1 > num2)
    {
    cout<<"El mayor es: "<<fixed<<num1<<endl;
    }
    else if (num2 > num1)
    {
        cout<<"El numero mayor es: "<<num2<<endl;
    }
    else
    {
        cout<<"Ambos numeros son iguales"<<endl;
    }
    
}