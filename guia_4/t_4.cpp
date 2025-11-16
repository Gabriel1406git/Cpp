/* 4. Un algoritmo que permita al usuario/a ingresar la cantidad de números enteros que desee – respetando lo siguiente: - - Primero deberá indicar la cantidad de números a ingresar, la cual deberá ser positiva y si no lo es, deberá solicitarse su reingreso hasta ser correcta. A posterior, deberá ingresar esa cantidad de números enteros (de a uno). Por último, deberá mostrar como salida: la cantidad de números pares y la cantidad de números impares ingresados. 
Por ejemplo: 
Indique la cantidad de números enteros a ingresar:  -12 
La cantidad es incorrecta. Reingresar:  
3 
Ingresar 3 números enteros: 
1 
13 
8 
La cantidad de números pares ingresados fue: 1 
La cantidad de número impares ingresados fue: 2 */

#include <iostream>

using namespace std;

int main(){
    int num=0, cant=0, cont=0, par=0, impar=0;

    cout<<"Ingrese la cantidad de numeros a ingresar: "<<endl<<endl;
    cin>>cant;
    while (cant < 1)
    {
        cout<<"Porfavor ingrese un numero positivo: "<<endl<<endl;
        cin>>cant;
    }
    

    while (cont < cant)
    {
        cout<<"Ingrese un numero: "<<endl;
        cin>>num;
        while (num <1)
        {
            cout<<"Porfavor ingrese un numero positivo: "<<endl<<endl;
            cin>>num;
        }

        cont +=1;
        
        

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