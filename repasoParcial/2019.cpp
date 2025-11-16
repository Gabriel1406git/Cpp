#include <iostream>

using namespace std;

void buscarCiclista(string ciclistas[50], unsigned short int cantidadInscriptos, string ciclistaBuscado)
{
 // Recibe como entradas : 
 // El arreglo "ciclistas" de tamaño maximo 50. Donde estan almacenados los ciclistas inscripotos - respetando lo siguiente:
 // en el indice 0 esta guardado el apellido y nombre del ciclista 1
 // en el indice 1 esta guardado el apellido y nombre del ciclista 2
 // en el indice 1 esta guardado el apellido y nombre del ciclista 3
 // y asi sucesivamente hasta completar el total de inscriptos dado por "cantidad de inscriptos".
 // el parametro "cantidadInscriptos" con la cantidad de ciclistas inscriptos
 // el parametro "ciclistaBuscado" con el apellido y nombre del ciclista a bsucar.
}

/*
La funcion debe buscar el "ciclistaBuscado" en el arreglo "ciclistas"
Si lo encuentra debe indicar su numero - detallando el siguiente mensaje "Cislista encontrado. Tiene asignado el numero: x" siendo x el numero asociado a ese ciclista
Si no lo encuentra debera mostrar "Ciclista no encontrado" 
*/

void buscarCiclista(string ciclistas[50], unsigned short int cantidadInscriptos, string ciclistaBuscado)
{
    bool validar = false;
    for (int i = 0; i<cantidadInscriptos; i++)
    {
        if (ciclistas[i] == ciclistaBuscado)
        {
            cout<<"ciclista encontrado. Tiene asignado el numero: "<<i+1<<endl;
            validar = true;
            break;
        }
        
    }

    if (!validar) // es lo mismo que decir (validar == false) o tambien (validar != true)
    {
        cout<<"Ciclista no encontrado"<<endl;
    }

}


void mostrarCiclistasPrimerPuesto(string ciclistas[50], unsigned short int cantidadInscriptos, float tiempos[50])
{
 // recibe como entradas:
 // El arreglo "ciclistas" de tamaño maximo 50. Donde estan almacenados los ciclistas inscripotos - respetando lo siguiente:
 // en el indice 0 esta guardado el apellido y nombre del ciclista 1
 // en el indice 1 esta guardado el apellido y nombre del ciclista 2
 // en el indice 1 esta guardado el apellido y nombre del ciclista 3
 // y asi sucesivamente hasta completar el total de inscriptos dado por "cantidad de inscriptos".
 // el parametro "cantidadInscriptos" con la cantidad de ciclistas inscriptos
 // el arreglo "tiempos" de tamaño maximo 50, donde estan almacenados los tiempos de los ciclistas inscriptos - respetando lo siguiente:
 // en el indice 0 esta guardado el tiempo del ciclista 1
 // en el indice 0 esta guardado el tiempo del ciclista 2
 // en el indice 0 esta guardado el tiempo del ciclista 3

}

/*
La funcion debe definir cual fue el mejor tiempo y mostrar el o los mejores ciclistas que obtuvieron ese  mejor tiempo - detalloando el siguiente mensaje:
 "Primer puesto: x,y, ...z", sinedo x, y, ...z apellidos y nombres asociados 
*/

void mostrarCiclistasPrimerPuesto(string ciclistas[50], unsigned short int cantidadInscriptos, float tiempos[50])
{
    float mejorTiempo =tiempos[0];
    for (int i=0; i< cantidadInscriptos; i++)
    {
        if(tiempos[i] < mejorTiempo)
        {
            mejorTiempo = tiempos[i];
        }
    }
    cout<<"Primer puesto: ";s

    for(int i=0; i <cantidadInscriptos; i ++)
    { 
        if(tiempos[i]==mejorTiempo)
        {
            cout<<ciclistas[i]<<", ";
        }
    }
}