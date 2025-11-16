/*
2. Plantear un programa que: 
1°) Solicite el ingreso de veinte números reales (de a uno). 
2°) Muestre como salida: 
- El listado de todos los números cargados en orden inverso a su ingreso (del último al primero).
- El promedio de ellos
*/

#include <iostream>
using namespace std;
int main(){
    //Variables
    const int max = 20; //Constante (Tipo de variable que No se puede modificar)
    int numeros[max]/*Arreglo de tamaño max = (20)*/,promedio = 0;

    
    for( int i = 0/*Inicio el contador en cero*/; i< max/*Hasta llegar a max (19)*/; i++/*El contador va sumando 1con cada vuelta*/)
    {
        cout<<"Ingrese un numero: "<<endl;
        cin>> numeros[i];//Guardo el numero ingresado en la ubicacion numeros[i]
        promedio += numeros[i]; // voy sumando los numeros ingresados
    }

    cout<<"Lista en orden inverso de los numeros ingresados: "<<endl;
    for (int i = max-1/*Incio el contador en max-1 (19)*/; i > -1 /*¨Hasta llegar a 0*/; i--/*El contador va restando 1 con cada vuelta*/)
    {
        cout<<numeros[i]<<endl;//Guardo los numeros ingresados en la ubicacion nuemeros[i]
    }

    cout<<"El promedio es: "<<promedio<<endl;
    
    return 0;
}