/*
3. Plantear un programa que: 
1°) Solicite el ingreso de diez números enteros (de a uno). 
2°) Permita filtrar los números comprendidos en cierto rango según su orden de ingreso – respetando lo siguiente: 
Deberá preguntar al usuario/a:  
¿Qué números desea filtrar?  
Desde (1°, 2°, 3°, 4°, 5°, 6°, 7°, 8°, 9° o 10°): 
Hasta (1°, 2°, 3°, 4°, 5°, 6°, 7°, 8°, 9° o 10°): 
3°) Deberá mostrar los números comprendidos en ese rango de ingreso. 
Por ejemplo: 
Ingresar diez números enteros: 
4 
0 
6 
8 
-1 
2 
9 
10 
43
-12 
¿Qué números desea filtrar? 
Desde: 3° 
Hasta: 6° 
Los números ingresados en ese rango fueron: 
3° número: 6 
4° número: 8 
5° número: -1 
6° número: 2 */

#include <iostream>
using namespace std;

int main(){
    const int max=10; //Constante (Tipo de variable que No se puede modificar)
    int numeros[max]/*Arreglo de tamaño 10*/, desde, hasta;

    cout<<"Ingrese diez numeros enteros: "<<endl;
    //Ingreso los numeros
    for (int i = 0; i < max; i++)
    {
        cin>>numeros[i];//voy ingresando de a uno los numeros y los voy guardando
    }
    cout<<"Que numeros desea filtrar? "<<endl;
    cout<<"Desde (1, 2, 3, 4, 5, 6, 7, 8, 9 o 10): "<<endl;
    cin>>desde;
    cout<<"Hasta (1, 2, 3, 4, 5, 6, 7, 8, 9 o 10): "<<endl;
    cin>>hasta;

    cout<<"Los numeros ingresados en ese rango fueron: "<<endl;
    //Muestro los nuemros ingresados desde X hasta X
    for (int i = desde-1; i <= hasta-1; i++)//El contador i inicia en desde-1 , y termina en hasta-1, el contador va sumando 1 con cada vuelta
    {
        cout<<numeros[i]<<endl;//Muestro los numeros ingresados
    }
    
    return 0;
}