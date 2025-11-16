//9) Escribir un programa que lea un número del uno al siete y diga el día de la semana que es. 

#include <iostream>

using namespace std;

int main(){
    int num;

    cout<<"Ingrese un numero y como resultado recibira el dia de la semana: "<<endl;
    cin>>num;

    

    switch (num)
    {
    case 1:
        cout<<"Domingo"<<endl;
        break;
    case 2:
        cout<<"Lunes"<<endl;
        break;
    case 3:
        cout<<"Martes";
        break;
    case 4:
        cout<<"Miercoles";
        break;
    case 5:
        cout<<"Jueves"<<endl;
        break;
    case 6:
        cout<<"Viernes"<<endl;
        break;
    case 7:
        cout<<"Sabado";
        break;
    default:
        cout<<"No es un dia de la semana valido"<<endl;
        break;
    }

    

    return (0);
}