/*15) Mismo ejercicio anterior; pero con solamente 10 intentos. */

#include <iostream>

using namespace std;

int main(){
    int num, secreto=45, intentos=0,mensaje=0;

    while (num != secreto && intentos < 10)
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

    if (num == secreto)
    {
        cout<<"\"Adivino\"!!! El numero era: "<<secreto<<" Usted lo adivino en "<<intentos<<" Intentos "<<endl<<endl;
    }
    else
    {
        cout<<"\"No adivino\"!!! El numero era: "<<secreto<<" Usted no lo adivino en "<<intentos<<" Intentos "<<endl<<endl;
    }
}