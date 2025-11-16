#include <iostream>
#include <string>
using namespace std;

int ingresarOpcion()
{
	int opcionIngresada;
	cout<<"---MENU---"<<endl;
    cout<<"Ingrese un numero del 1 al 8."<<endl;
    cout<<"1- Ingresar estudiantes."<<endl;
    cout<<"2- Mostrar estudiantes."<<endl;
    cout<<"3- Ingresar notas del primer parcial."<<endl;
    cout<<"4- Mostrar notas del primer parcial."<<endl;
    cout<<"5- Ingresar notas del segundo parcial."<<endl;
    cout<<"6- Mostrar notas del segundo parcial."<<endl;
    cout<<"7- Mostrar estado de cursada de estudiantes."<<endl;
    cout<<"8- Salir."<<endl;
    cin>>opcionIngresada;
    return opcionIngresada;
}

void ingresarEstudiantes(string estudiantes[])
{
    string estudianteIngresado, nombre, apellido, respuesta;
    cout<<"Desea ingresar otro estudiante? Ingrese Si o No";
    cin>>respuesta;
    while (respuesta == "Si")
    {
    int contador = 0;
    cout<<"Nombre del estudiante: "<<endl;
    cin>>nombre;
    cout<<"Apellido del estudiante: "<<endl;
    cin>>apellido;
    estudianteIngresado = nombre +" "+apellido;

    for (int i =0; i<50; i++)
    {
        if (estudiantes [i] == "" && contador == 0)
        {
        estudiantes [i] = estudianteIngresado;
        contador +=1;
        }
    }  
    cout<<"Desea ingresar otro estudiante? Ingrese Si o No";
    cin>>respuesta;
    }
    
}

int main()
{
int opcion;
opcion = ingresarOpcion ();
const int maximoEstudiantes = 50;
string estudiantes [maximoEstudiantes]={""};
int notas1 [50], notas2[50];

    switch(opcion)
    {case 1: ingresarEstudiantes(estudiantes);   
        break;/*
        case 2: mostrarEstudiantes(estudiantes);
        break;
        case 3: ingresarNotas1(notas1);
        break;
        case 4: mostrarNotas1(notas1);
        break;
        case 5: ingresarNotas2(notas2);
        break;
        case 6: mostrarNotas2(notas2);
        break;
        case 7: estadoCursada(notas1, notas2, estudiantes);
        break;*/
        case 8: 
        cout<<"Saliendo";
        break;
        default:
        cout<<"Opcion no valida";
        break;
    }

}