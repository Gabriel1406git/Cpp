/*13) De Definir un número secreto. Hacer un programa que pida al usuario adivinar el número, teniendo infinitos intentos. Cuando el usuario adivine, debe mostrar el mensaje: 
“Adivinó!!! El numero era … Usted lo adivinó en …. Intentos. 
Si el nro ingresado es incorrecto me diga “El número… es incorrecto” y me vuelva a pedir adivinar. */

#include<iostream>

using namespace std;

int main(){
    int num, secreto=45, intentos=1;

    cout<<"Bienvenido a \"Adivinar\" el numero secreto "<<endl<<endl;
    cout<<"Ingrese el numero: "<<endl<<endl;
    cin>>num;
    
    while (num != secreto)
    {
        cout<<"El numero: "<<num<<" es incorrecto"<<endl<<endl;
        cout<<"Ingrese el numero: "<<endl<<endl;
        cin>>num;
        intentos +=1;
    }

    if (num == secreto)
    {
        cout<<"\"Adivino\"!!! El numero era: "<<secreto<<" Usted lo adivino en "<<intentos<<" Intentos "<<endl<<endl;
    }
    
    

}