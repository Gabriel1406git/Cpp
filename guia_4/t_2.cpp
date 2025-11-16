/*2. Un algoritmo que permita al usuario/a ingresar doce números enteros (de a uno) e  indique como salida: la cantidad de números pares y la cantidad de números  impares que fueron ingresados. 
Por ejemplo: 
Ingresar 12 números enteros: 
1 
-4 
3 
1 
90 
15 
-7 
8 
14 
10 
11 
23 
La cantidad de números pares ingresados fue: 5 
La cantidad de número impares ingresados fue: 7 */

#include <iostream>

using namespace std;

int main(){
    int num=0, par=0, impar=0;

    for (int cant = 0; cant < 12; cant+=1)
    {
        cout<<"Ingrese un numero: "<<endl;
        cin>>num;

        if (num%2 == 0)
        {
            par +=1;
        }
        else
        {
            impar +=1;
        }

        
    }
    
    cout<<"La cantidad de numeros pares ingresados fue: "<<par<<endl<<endl;
    cout<<"La cantidad de numeros impares ingresados fue: "<<impar<<endl<<endl;
    
    
    
}