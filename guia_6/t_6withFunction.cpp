/*
6. Runner  
Un/a runner realiza 21 kilómetros diarios como entrenamiento para su próxima maratón.  
Se requiere un programa que le permita registrar los tiempos (en minutos) de una semana  (7 días) y filtrar según su criterio.  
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


int menu(){
    int opcion;
    cout<<"1: Ingresar el tiempo de un día específico.  "<<endl;
    cout<<"2: Mostrar los tiempos de la semana.  "<<endl;
    cout<<"3: Mostrar el mejor tiempo de la semana."  << endl;
    cout<<"4: Salir."<<endl;

    cin>>opcion;

    return opcion;
}

int ingresarDia()
{
    
}

int main(){
    int opcion = 0;
    const int max;
    float tiempos[max];

    
    while(opcion != 4)
    {
        opcion = menu();

        switch(opcion)
        {
            case 1:
            ingresarDia();

            break;

            case 2:
            break;

            case 3:
            break;

            case 4:
            break;

            default:
            break;
        }
    }

}