/*3. Un algoritmo que permita al usuario/a ingresar doce números enteros positivos (de  a uno). Luego de cada ingreso deberá validarse que el número cargado sí o sí sea  positivo – y si no es así, deberá solicitarse su reingreso hasta ser correcto. En base a todos los números positivos ingresados, deberá mostrar como salida: la cantidad de números pares y la cantidad de números impares. 
Por ejemplo: 
Ingresar 12 números enteros positivos: -1 
El número ingresado no es positivo. Reingresar: 
1 
4 
3 
1 
90 
15 
7 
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
        while (num <0)
        {
            cout<<"Porfavor ingrese un numero positivo: "<<endl<<endl;
            cin>>num;
        }
        
        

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