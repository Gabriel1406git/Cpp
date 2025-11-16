/*
1. Plantear un programa que: 
1°) Solicite el ingreso de quince números enteros (de a uno). 
2°) Muestre como salida: 
- El listado de todos los números cargados respetando el orden de ingreso (del 
primero al último). 
- El promedio de ellos.  */

#include <iostream>
using namespace std;
int main(){
    //Variables
    const int max = 15; //constante (tipo de variable que No se puede modificar)
    int numeros[max]/*Arreglo de tamaño 15 */, promedio = 0;


    //Ingresando Numeros
    for (int i = 0; i < max ; i++)
    {
        cout << "Ingrese un numero entero: "<< endl;
        cin >> numeros[i]; //Guardo el numero en la ubicacion numeros[i];
        promedio += numeros[i];//Voy sumando los numeros ingresados
    }

    cout << "Los numeros ingresados son: "<< endl;
    //Mostrando los numeros ingresados
    for (int i = 0; i < max; i++)
    {
        cout << numeros[i] <<endl;//Voy mostrando los numeros ingresados
    }
    cout << "El promedio es: "<<(promedio / max)<< endl;//calculo y muestro el promedio de los numeros ingresados

};