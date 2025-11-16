/*
6. Runner  
Un/a runner realiza 21 kilómetros diarios como entrenamiento para su próxima maratón.  Se requiere un programa que le permita registrar los tiempos (en minutos) de una semana  (7 días) y filtrar según su criterio.  
El programa deberá incluir el siguiente menú:  
1: Ingresar el tiempo de un día específico.  
2: Mostrar los tiempos de la semana.  
3: Mostrar el mejor tiempo de la semana.  
4: Salir.  
Al seleccionar la opción 1, 2 o 3 deberá ejecutarse la funcionalidad escogida y a posterior mostrar nuevamente el menú para una nueva elección. Por último, al seleccionar la opción 4 se finalizará.  
 
Detalle:  
 
Al seleccionar 1, el usuario/a deberá ingresar:  
El número de día de la semana (entre 1 y 7).  
El tiempo de ese día en minutos.  
Por ejemplo:  
Día: 1  
Tiempo (minutos): 15.33  
En caso que ese día haya ingresado previamente, deberá mostrar el mensaje: “Ese día está cargado con el tiempo: x. Desea modificarlo? Ingresar Si o No” - donde x corresponderá al tiempo existente (en minutos). Si el usuario/a responde Si, se le solicitará el nuevo tiempo (en minutos) y se actualizará. En caso contrario, se ignorará.  
 
Al seleccionar 2, deberán mostrarse los tiempos cargados hasta ese momento - detallando por cada uno: el número de día y tiempo correspondiente. Los días que no hayan sido registrados, no deberán mostrarse.  
 
Al seleccionar 3, deberá mostrarse el mejor tiempo cargado hasta ese momento – detallando: 
ese tiempo y el/los números de días en que se registró. Tener en cuenta que un mismo tiempo  puede repetirse en más de un día.   
 
Comentarios: Para armar el menú se sugiere aplicar switch-case (investigar y aplicar). 
*/

#include <iostream>

using namespace std;

int main (){
    const int max=7;
    float tiempos[max]= {0};
    int opcion,dia =0,mejor=999999999;
    string respuesta;

    do
    {
    
    cout<<"Menu"<<endl;
    cout<<"1: Ingresar el tiempo de un dia especifico."<<endl;
    cout<<"2: Mostrar los tiempos de la semana."<<endl;
    cout<<"3: Mostrar el mejor tiempo de la semana."<<endl;
    cout<<"4: Salir."<<endl;
    cout<<"Ingrese una opcion: "<<endl;
    cin>>opcion;

    switch (opcion)
    {
    case 1:
        cout<<"Que dia quiere ingresar?"<<endl;
        cin>>dia;

        while(dia <1 || dia >7)
        {
            cout<<"Ingreso no valido. Ingrese un dia de la semana (del 1 al 7):"<<endl;
            cin>>dia;
        }
        dia = dia -1;

        if (tiempos[dia] != 0)
        {
            cout<<"Ese dia esta cargado con el tiempo: "<<tiempos[dia]<<endl;
            cout<<"Desea modificarlo? Ingresar Si o No: "<<endl;
            cin>>respuesta;
            while(respuesta != "Si" && respuesta != "No")
            {
                cout<<"Ingreso no valido. Ingrese Si o No: "<<endl;
                cin>>respuesta;
            }
            if (respuesta == "Si")
            {
                cout<<"Ingrese el nuevo tiempo: "<<endl;
                cin>>tiempos[dia];
                cout<<"Guardado con exito."<<endl;
            }    
        }
        else
        {
            cout<<"Ingrese el nuevo tiempo: "<<endl;
            cin>>tiempos[dia];
            cout<<"Guardado con exito."<<endl;
        }
        cout<<"Saliendo..."<<endl;
        break;

    case 2:
        // me fijo si hay dias ingresados
        for (int i = 0; i < max; i++)
        {
            dia = dia + tiempos[i];
        }

        // si hay dias ingresados, me fijo cual y los muestro
        if (dia != 0)
        {
            cout<<"Los tiempos cargados de la semana son: "<<endl;
            for (int i = 0; i < max; i++)
            {   
                // solo va a mostrar los tiempos cargados
                if (tiempos[i] != 0)
                cout<<"Dia "<<i+1<<" tiempo: "<<tiempos[i]<<endl;
                {
                }
            }
        }
        else
        {
            cout<<"Aun no hay tiempos cargados: "<<endl;
        }
        cout<<"Saliendo..."<<endl;

        break;
    
    case 3:
        
        for (int i = 0; i < max; i++)
            {
                if (tiempos[i] <= mejor && tiempos[i] !=0)
                {
                    mejor = tiempos[i];
                }
                dia = dia + tiempos[i];
            }
        
        if (dia != 0)
        {
            cout<<"El mejor tiempo registrado fue: "<<mejor<<endl;
            cout<<"En el/los dia/s :"<<endl;
            for (int i = 0; i < max; i++)
            {
                if (mejor == tiempos[i])
                {
                    cout<<i+1<<endl;
                }  
            }
        }
        else
        {
            cout<<"Aun no hay tiempos cargados: "<<endl;
        }
        cout<<"Saliendo..."<<endl;
        break;

    case 4:
        
        cout<<"Saliendo..."<<endl;
        
        break;
    
    default:
        cout<<"Opcion no valida."<<endl;
        break;
    }

    } while (opcion != 4);
   return 0;
}