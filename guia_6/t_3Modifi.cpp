/*
3. Plantear un programa que:  
1°) Permita al usuario/a ingresar la cantidad de números reales que desee, sin exceder el máximo de veinte números. Luego de cada ingreso se preguntará al usuario/a: Desea continuar? Responda Si o No. Se finalizará cuando el usuario/a responda No, o bien al alcanzar el máximo de veinte números. 
2°) Al finalizar, deberá mostrarse: 
El listado de todos los números cargados respetando el orden de ingreso (del primero al último). 
El promedio de ellos. 
*/

#include <iostream>

using namespace std;
int main(){
    float numeros[20] = {0.0} /*Arreglo de tamaño 20 y cada ubicacion esta vacio(vale cero)*/,promedio=0;
    int cant=0;//Contador y ubicacion
    string respuesta;

    //Bucle
    do
    {
        cout<<"Ingrese un numero: "<<endl;
        cin>>numeros[cant];//Guardo el numero en la ubicacion cant
        
        cout<<"Desea continuar?. Responda Si o No."<<endl;
        cin>>respuesta; //Guardo la respuesta

        // Validando el ingreso de la respuesta
        while(respuesta != "Si" && respuesta != "No")
        {
            cout<<"Por favor ingrese Si o No:"<<endl; 
            cin>>respuesta;
        }
        
        cant++;//sumo 1 al contador
        if (cant==20)//Si cant es igual a 20 se termina el bucle
        {
            cout<<"Maxima cantidad de numeros alcanzados"<<endl;
            respuesta= "No";//A la variable respuesta le asigno el valor "No", para terminar el bucle
        }
        
    } while (respuesta!="No" ); //Mientras que respuesta sea distinto a "No", el bucle continua

    cout<<"Los numeros ingresados fueron: "<<endl;
    //Muestro los numeros cargados
    for (int i = 0; i < cant; i++)// El contador i inicia en cero hasta llegar a cant(Que contiene la cantidad de numeros ingresados), el contador va sumando 1 con cada vuelta
    {
        cout<<numeros[i]<<endl;//Muestro los numeros cargados
        promedio += numeros[i];// voy sumando los numeros que se ingresaron
    }
    cout<<"Su promedio es: "<<promedio/(cant);//Calculo y muestro el promedio de los numeros ingresados

 return 0;   
}