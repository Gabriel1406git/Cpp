/*14) Modificar el ejercicio anterior para que cuando ingreso un número incorrecto me diga si el número secreto es mayor o menor al número que ingresé y me vuelva a pedir adivinar..  */

#include <iostream>

using namespace std;


int main(){
    int num, secreto=45, intentos=1,mensaje=0;

   
    
    while (num != secreto)
    {
        if (mensaje == 0)
        {
            cout<<"Bienvenido a \"Adivinar\" el numero secreto "<<endl<<endl;
            cout<<"Ingrese el numero: "<<endl<<endl;
            cin>>num;
            cout<<endl;
            mensaje +=1;
        }
        else
        {
            cout<<"Ingrese el numero: "<<endl<<endl;
            cin>>num;
            cout<<endl;
        }
        
        if (num < secreto)
        {
            cout<<"El numero secreto es mayor que: "<<num<<endl;
        }
        else
        {
            cout<<"El numero secreto es menor que: "<<num<<endl;
        }
        intentos +=1;
        

    }

        cout<<"\"Adivino\"!!! El numero era: "<<secreto<<" Usted lo adivino en "<<intentos<<" Intentos "<<endl<<endl;
}
/*Falta terminar*/