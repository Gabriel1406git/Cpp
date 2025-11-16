/*Un algoritmo que permita al usuario/a ingresar la cantidad de números enteros que desee – respetando lo siguiente: - -  Deberá ingresar uno a uno cada número entero.  
Para finalizar deberá ingresar el valor cero. 
Al finalizar deberá mostrar como salida: la cantidad de números pares y la cantidad  de números impares cargados (sin considerar el último cero ingresado).  
Por ejemplo: 
Ingresar un número entero:  
1 
Ingresar un número entero: 
5 
Ingresar un número entero: -8 
Ingresar un número entero: 
0 
La cantidad de números pares ingresados fue: 1 
La cantidad de número impares ingresados fue: 2 */

#include <iostream>

using namespace std;

int main(){
    int par=0, impar=0, num=1;
   
    while (num!=0)
    {
    cout<< "Ingrese un numero: ";
    cin>> num;
    
    if (num == 0)
    {
        
    }
    else if (num%2 ==0)
    {
        par = par +1;
    }
    
    else
    {
        //impar ++;  /*Otro forma de sumar la cantidad de impares*/
        impar += 1;
    }
    }
    
    cout<< "Los numeros pares son: "<<par;
    cout<< "Los numeros impares son: "<< impar;
    
}