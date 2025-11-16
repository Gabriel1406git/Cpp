/*
1. App Docente 
Un/a docente está a cargo de un curso y necesita un programa que le permita llevar un control de sus estudiantes, de sus notas y del estado de cursada. 

Tener en cuenta las siguientes consideraciones: 
Se admite como máximo 50 estudiantes por curso, pero pueden ser menos dependiendo de la cantidad de inscriptos/as en la materia. 
Cada estudiante es evaluado en dos instancias: - - 
Primer examen parcial, que se aprueba con nota 4 o superior.  
Segundo examen parcial, que se aprueba con nota 4 o superior.  
Las notas se definen con una valoración de 1 a 10. La nota 0 asigna a aquellos/as estudiantes que estuvieron ausentes en el examen. 
Para aprobar la cursada ambos exámenes parciales deben estar aprobados. 
Teniendo en cuenta lo detallado anteriormente, desarrollar un programa con el siguiente menú: 
1. Ingresar estudiantes. 
2. Mostrar estudiantes. 
3. Ingresar notas del primer parcial. 
4. Mostrar notas del primer parcial.  
5. Ingresar notas del segundo parcial. 
6. Mostrar notas del segundo parcial.  
7. Mostrar estado de cursada de estudiantes. 
8. Salir.  
Luego de escoger una opción, deberá ejecutarse la funcionalidad correspondiente y a posterior mostrarse nuevamente el menú (de forma recurrente). Únicamente al seleccionar la opción 8 se finalizará con el programa. 
Detalle: 

Al seleccionar la opción 1, el usuario/a podrá registrar todos/as los/as estudiantes inscriptos/as en la materia, ingresando por cada uno/a su apellido y nombre.
Tener en cuenta que la cantidad de estudiantes a registrar puede ser inferior a 50 o como máximo 50. 
Al intentar registrar más de 50 estudiantes, deberá mostrarse el mensaje: “Se alcanzó el límite de 50 estudiantes” y se finalizará con la carga.

Al seleccionar la opción 2, el usuario/a podrá visualizar el listado de todos/as los/as estudiantes inscriptos/as en la materia (cargados en la opción 1), detallando por cada uno/a su apellido y nombre.

Al seleccionar la opción 3, el usuario/a podrá cargar las notas del primer parcial de todos/as los/as estudiantes, respetando lo siguiente:
El programa deberá mostrar el apellido y nombre de cada estudiante.
Y a continuación, el usuario/a deberá ingresar la nota de ese/a estudiante: valor comprendido entre 0 y 10. Si no es así, deberá solicitarse su reingreso hasta ser correcto. 
Este proceso deberá repetirse hasta completar el total de estudiantes inscriptos/as.

Al seleccionar la opción 4, el usuario/a podrá visualizar el listado con las notas del primer parcial (cargadas en la opción 3), detallando por cada estudiante: apellido y nombre seguido de su nota en el primer parcial. 

Al seleccionar la opción 5, el usuario/a podrá cargar las notas del segundo parcial de todos/as los/as estudiantes, respetando lo siguiente: - El programa deberá mostrar el apellido y nombre de cada estudiante. - Y a continuación, el usuario/a deberá ingresar la nota de ese/a estudiante: valor comprendido entre 0 y 10. Si no es así, deberá solicitarse su reingreso hasta ser correcto. Este proceso deberá repetirse hasta completar el total de estudiantes inscriptos/as.

Al seleccionar la opción 6, el usuario/a podrá visualizar el listado con las notas del segundo parcial (cargadas en la opción 5), detallando por cada estudiante: apellido y nombre seguido de su nota en el segundo parcial. 

Al seleccionar la opción 7, el usuario/a podrá visualizar el listado con estado de cursada de todos/as los/as estudiantes – detallando por cada uno/a: apellido y nombre, nota del primer parcial, nota segundo parcial y el mensaje: “APROBADO” o “DESAPROBADO” según corresponda.
*/

#include<iostream>

using namespace std;

int ingresarOpcion(){
    int opcion;
    cout<<"Menu: "<<endl;
    cout<<"1. Ingresar estudiantes."<<endl;
    cout<<"2. Mostrar estudiantes."<<endl;
    cout<<"3. Ingresar notas del primer parcial."<<endl;
    cout<<"4. Mostrar notas del primer parcial."<<endl;
    cout<<"5. Ingresar notas del segundo parcial."<<endl;
    cout<<"6. Mostrar notas del segundo parcial."<<endl;
    cout<<"7. Mostrar estado de cursada de estudiantes."<<endl;
    cout<<"8. Salir."<<endl;
    cin>>opcion;

    return opcion;
}
string ingresarEstudiante(){
    string apellido, nombre,estudiante;
    cout<<"Ingrese el apellido del estudiante: "<<endl;
    cin>>apellido;
    cout<<"Ingrese el nombre del estudiante: "<<endl;
    cin>>nombre;
    estudiante = apellido + " " + nombre;
    return estudiante;
}

void cargarEstudiante(string estudiantes[50],string estudianteIngresado){
    int cont=0;

    while (cont <50)
    {
        if(estudiantes[cont] == "")
        {
            estudiantes[cont] = estudianteIngresado;
            cout<<"Estudiante cargado exitosamente."<<endl;
            cont = 50; //para salir del bucle
        }
        else
        {
            cont++;
        }
    }       
}

void mostrarEstudiantes(string estudiantes[50]){
    int validar=0;
    cout<<"Lista de estudiantes: "<<endl;
    for (int i = 0; i < 50; i++)
    {
        if (estudiantes[i] != "")
        {
            cout<<estudiantes[i]<<endl;
            validar++;
        }
    }
    if(validar == 0)
    {
        cout<<"No hay estudiantes cargados."<<endl;
    }
}

void cargarNotas(string estudiantes[50], int notasParcial[50]){
    int  validar=0;

    for (int i = 0; i < 50; i++)
    {
        if(estudiantes[i] != "")
        {
            cout<<"Ingrese la nota del alumno: "<<estudiantes[i]<<endl;
            cin>>notasParcial[i];
            while(notasParcial[i] <0 || notasParcial[i] >10)
            {
                cout<<"Ingreso no valido. Reingrese la nota con un valor entre 0 y 10: "<<endl;
                cin>>notasParcial[i];
            }
            validar++;
            cout<<"Nota cargada con exito"<<endl;
        }
        
    }
    if(validar == 0)
    {
        cout<<"No hay estudiantes cargados"<<endl;
    }
}


void mostrarNotas(string estudiantes[50],int notasParcial[50]){
    int validar=0;
    for(int i =0; i<50 ;i++)
    {
        if(estudiantes[i] !="")
        {
            cout<<"El estudiante: "<<estudiantes[i]<<" tiene un "<<notasParcial[i]<<" como nota del parcial"<<endl;
            validar++;
        }
    }
    if(validar == 0)
    {
        cout<<"No hay notas cargadas"<<endl;
    }

}

string aprobadoDesaprobado(int notasPrimerParcial[50], int notasSegundoParcial[50])
{
    string primerParcial ="vacio", segundoParcial="vacio";
    if(estudiantes[i] != "")
        {
            if(notasPrimerParcial[i] >=4)
            {
                primerParcial = " APROBO ";
            }
            else
            {
                primerParcial= " DESAPROBO ";
            }

            if(notasSegundoParcial[i] >=4)
            {
                segundoParcial = " APROBO ";
            }
            else
            {
                segundoParcial =" DESAPROBO ";
            }

        }
}

void mostrarEstadoCursada(string estudiantes[50],int notasPrimerParcial[50], int notasSegundoParcial[50])
{
    string primerParcial ="vacio", segundoParcial="vacio";
    int validar = 0;

    for(int i=0; i<50;i++)
    {
        if(estudiantes[i] != "")
        {
            if(notasPrimerParcial[i] >=4)
            {
                primerParcial = " APROBO ";
            }
            else
            {
                primerParcial= " DESAPROBO ";
            }

            if(notasSegundoParcial[i] >=4)
            {
                segundoParcial = " APROBO ";
            }
            else
            {
                segundoParcial =" DESAPROBO ";
            }
            cout<<"El alumno/a: "<<estudiantes[i]<<primerParcial<<"el primer parcial con una nota de: "<<notasPrimerParcial[i]<<endl<<" y"<<segundoParcial<<"el segundo parcial con una nota de: "<<notasSegundoParcial[i]<<endl;
            validar++;
        }   
    }
    if(validar==0)
    {
        cout<<"No hay estudiantes cargados."<<endl;
    }
}



int main(){
    int opcion=0;
    string estudiantes[50] = {""},estudiante;
    int notasPrimerParcial[50] = { -1 }, notasSegundoParcial[50] = { -1 };


    while (opcion!=8)
    {
        // llamo o invoco a la funcion del menu
        opcion = ingresarOpcion();

        // dependiendo de la opcion ingresada realiza un caso
        switch(opcion)
        {
        case 1:
            // primero le pido que ingrese al estudiante
            estudiante = ingresarEstudiante();
            // cargo el estudiante ingresado 
            cargarEstudiante(estudiantes,estudiante);

            break;
        case 2:
            //muestro los estudiantes cargados
            mostrarEstudiantes(estudiantes);
            break;
        case 3:
            //cargo las notas del primer parcial
            
            cargarNotas(estudiantes,notasPrimerParcial);
            break;
        case 4:
            //cargo las notas del segundo parcial
            
            mostrarNotas(estudiantes,notasPrimerParcial);
            break;
        case 5:
            cargarNotas(estudiantes,notasSegundoParcial);
            break;
        case 6:
            mostrarNotas(estudiantes,notasSegundoParcial);
            break;
        case 7:
            mostrarEstadoCursada(estudiantes,notasPrimerParcial,notasSegundoParcial);
            break;
        case 8:
            cout<<"Saliendo del programa..."<<endl;
            break;
        default:
            cout<<"Opcion invalida."<<endl;
            break;
            
        }
    }
    return 0;
    
}