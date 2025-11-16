/*5. Un algoritmo que permita al usuario/a ingresar la cantidad de números enteros que desee – respetando lo siguiente: - - Deberá ingresar uno a uno cada número entero. Para finalizar deberá ingresar el valor cero. Al finalizar deberá mostrar como salida: la cantidad de números pares y la cantidad de números impares cargados (sin considerar el último cero ingresado). 
Por ejemplo: 
Ingresar un número entero:  
1 
Ingresar un número entero: 
5 
Ingresar un número entero:
-8 
Ingresar un número entero: 
0 
La cantidad de números pares ingresados fue: 1 
La cantidad de número impares ingresados fue: 2 */

#include <iostream>

using namespace std;

int main (){

    int num=1,par=0,impar=0;

    while (num !=0)
    {
        cout<<"Ingrese un numero Entero positivo o ingrese 0 para salir: "<<endl<<endl;
        cin>>num;

        while (num%1 !=0 or num <0)
        {
            cout<<"Por favor ingrese un numero Entero positivo o 0 para salir: "<<endl<<endl;
            cin>>num;
        }

        if (num == 0)
        {
            
        }
        else if (num%2 == 0)
        {
            par +=1;
        }
        else
        {
            impar +=1;
        }

    }
    
    cout<<"La cantidad de numeros pares ingresados fue de: "<<par<<endl<<endl;
    cout<<"La cantidad de numeros impares ingresados fue de: "<<impar<<endl<<endl;
}