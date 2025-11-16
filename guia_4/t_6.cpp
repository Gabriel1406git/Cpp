/*6. Un algoritmo que permita al usuario/a ingresar la cantidad de números enteros que desee – respetando lo siguiente: - - Deberá ingresar uno a uno cada número entero. Luego de cada ingreso deberá preguntar al usuario/a si desea ingresar otro número – en este caso deberá indicar S (para Si) u otro carácter (para No). Al finalizar deberá mostrar como salida: la cantidad de números pares y la cantidad de números impares ingresados. 
Por ejemplo: 
Ingresar un número entero:  
1 
Desea ingresar otro número? Indique S (par Si) u otro carácter (para No):  
S 
Ingresar un número entero:  
13 
Desea ingresar otro número? Indique S (par Si) u otro carácter (para No):  
X 
La cantidad de números pares ingresados fue: 0 
La cantidad de número impares ingresados fue: 2 */

#include <iostream>

using namespace std;

int main(){
    string opcion="S";
    int num=0,par=0,impar=0;
    
    while (opcion == "S" or opcion == "s")
    {
        cout<<"Ingresar un numero entero positivo: "<<endl<<endl;
        cin>>num;
        while (num<1)
        {
            cout<<"Por favor ingresar un numero Entero positivo: "<<endl<<endl;
            cin>>num;
        }

        if ( num%2 == 0)
        {
            par +=1;
        }
        else
        {
            impar +=1;
        }

        cout<<"Desea ingresar otro numero? Indique S (para SI) u otro caracter (para NO): "<<endl<<endl;
        cin>>opcion;
        
        
    }

    cout<<"La cantidad de numeros pares ingresados fue de: "<<par<<endl<<endl;
    cout<<"La cantidad de numeros impares ingresados fue de: "<<impar<<endl<<endl;
    
}