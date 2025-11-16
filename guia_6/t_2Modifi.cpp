/*
2. Plantear un programa que: 
1°) Solicite el ingreso de diez palabras. 
2°) Muestre como salida: 
- El listado de todos las palabras cargados en orden inverso a su ingreso (del último al primero).
*/

#include <iostream>
using namespace std;
int main(){
    //Variables
    const int max = 10; //Constante (tipo de variable que No se puede modificar)
    string palabras[max]/*Areglo de tamaño max(10)*/;

    //Ingresando numeros
    for( int i = 0; i< max; i++)
    {
        cout<<"Ingrese una palabra: "<<" Posicion: "<<i<<endl;
        cin>> palabras[i];
    }

    cout<<"Lista en orden inverso de los numeros ingresados: "<<endl;
    //Mostrando los numeros en orden inverso
    for (int i = max-1; i > -1; i--) // El contador inicia en max-1 (9), hasta llegar a 0, el contador resta 1 con cada vuelta
    {
        cout<<palabras[i]<<" Posicion: "<<i<<endl;//Muestro los numeros
    }

    
    return 0;
}