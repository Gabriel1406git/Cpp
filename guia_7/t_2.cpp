/*
2. Gestión interna de Estacionamiento 
Un estacionamiento de la zona céntrica de Quilmes tiene una capacidad de 20 cocheras: las cuales están numeradas de 1 a 20.  
Se requiere un programa para gestionar las cocheras, con un menú con las siguientes opciones:  
C. Cocheras libres. 
I. Ingreso de vehículo.  
S. Salida de vehículo. 
F. Finalizar.  
Luego de escoger una opción, deberá ejecutarse la funcionalidad correspondiente y a posterior mostrarse nuevamente el menú (de forma recurrente). Únicamente al seleccionar la opción F se finalizará con el programa. 
Detalle: 
Al seleccionar la opción C, el usuario/a podrá visualizar el listado de las cocheras que están libres, detallando el número de cada una de ellas. 

Al seleccionar la opción I, el usuario/a podrá registrar el ingreso de un vehículo al estacionamiento, respetando lo siguiente: 
- El usuario/a deberá ingresar: la patente del vehículo, la hora y los minutos de entrada, el número de cochera asignada. 
- En caso que la cochera ingresada esté libre, se mostrará el mensaje: “Cochera asignada” y el vehículo se registrará como guardado. De lo contrario, se mostrará el mensaje: 
“Cochera rechazada” y su ingreso quedará rechazado. 

Al seleccionar la opción S, el usuario/a podrá registrar la salida de un vehículo del 
estacionamiento, respetando lo siguiente:  
- El usuario/a deberá ingresar: la patente del vehículo que sale, la hora y minutos de salida. 
- El programa mostrará el total a abonar sabiendo que: 
• Durante la primera hora el costo es fijo de $5000 
• Luego de la hora se cobra un proporcional por el tiempo alojado. 
- Por último, se liberará la cochera.
*/

#include <iostream>
using namespace std;

char menu()
{
    char opcion;
    cout<<"Menu: "<<endl;
    cout<<"C. Cocheras libres."<<endl;
    cout<<"I. Ingreso de vehiculo."<<endl;
    cout<<"S. Salida de vehiculo."<<endl;
    cout<<"F. Finalizar."<<endl;
    
    cout<<"Por favor ingrese un unico caracter o el programa se corrompera: "<<endl;

    cin>>opcion;

    return opcion;

}

void cocherasLibres(string cocheras[20])
{

    for(int i=0; i<20;i++)
    {
        if(cocheras[i] == "" || cocheras[i] == "LIBRE")
        {
            cout<<"Cochera "<<i+1<<" LIBRE."<<endl;
            cocheras[i] = "LIBRE";
        }
        else
        {
            cout<<"Cochera "<<i+1<<" OCUPADO."<<endl;  
            cocheras[i] = "OCUPADO";
        }
    }
}


void ingresarVehiculo( string patente[20], float horaDeIngreso[20], string cocheras[20])
{
    int cochera_elegida, validar=0;
    cocherasLibres();

    for (int i=0 ; i<20;i++)
    {
        if (cocheras[i] == "" or cocheras[i] == "LIBRE")
        {
            validar++;
        }
    }

    if(validar != 0)
    {
        cout<<"Ingrese la cachera que desea: "<<endl;
        cin>>cochera_elegida;
        while(cochera_elegida <1 && cochera_elegida > 20 )
        {
            cout<<"Por favor ingrese una cochera valida: "<<endl;
            cin>>cochera_elegida;
        }
        
    }
    
    if(cocheras != -1)
    {
        cout<<"Ingrese la patente: "<<endl;
        cin>>cocheras[cochera_libre];

        cout<<"Ingrese el horario de entreda (hora.minutos)."<<endl;
        cout<<"por ejemplo 14.56  (dos de la tarde con cincuenta y seis minutos): "<<endl;
        cin>>horaDeIngreso[cochera_libre];
        cout<<"Su vehiculo se guardara en la cochera: "<<cochera_libre<<endl;
    }
    else
    {
        cout<<"No hay cocheras libres."<<endl;
    }

}


int main (){
    string cocheras[20] = {""}, patente[20] = {""};
    float horaDeIngreso[20];
    char opcion = 'R';

    while(opcion != 'F')
    {   
        opcion = menu();
        switch(opcion)
        {
            case 'C':
                cocherasLibres(cocheras);
                break;
            case 'I':
                ingresarVehiculo(horaDeIngreso,cocheras);
                break;
            case 'S':

                break;
            case 'F':
                cout<<"Saliendo del programa..."<<endl;
                break;
            default:
                cout<<"Opcion invalida."<<endl;
                break;

        }
    }
    return 0;
}