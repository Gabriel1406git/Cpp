/* 2. Satisfacción Cliente McBaires 
La casa de comidas rápidas “McBaires” abrió una nueva sucursal en el centro de la ciudad de Avellaneda. El nuevo local tiene el triple de espacio que el anterior, lo cual le permite mantener su capacidad de venta respetando todos los protocolos sanitarios de la provincia de Buenos Aires. Su principal objetivo es recuperar presencia en el mercado y eso implica superar las expectativas de los clientes referido a: calidad de los productos, atención de los empleados y seguridad de las instalaciones.  

Teniendo en cuenta lo anterior, le solicitan a su equipo de trabajo desarrollar un programa para medir la satisfacción de los clientes. Para ello se contará con una terminal (tablet) cercana a la puerta de salida, donde cada cliente podrá responder la siguiente encuesta:  
- - ¿Qué puntuación del 1 al 10 das a McBaires?  
- - Ingresa los últimos 4 números de tu factura.  
- - Luego se mostrará el mensaje: Gracias por responder y se habilitará la encuesta para el siguiente cliente.  
Al finalizar el día, el encargado de la sucursal deberá ingresar como número de factura al valor 0000 y se dará por terminado el proceso de encuestas. Luego el programa deberá mostrar la siguiente información:  
▪ La cantidad total de encuestas respondidas.  
▪ La puntuación promedio, es decir, el promedio entre los puntajes de todas las encuestas respondidas. 
▪ La mayor puntuación recibida, detallando además el número de factura asociada a esa encuesta.  
▪ La menor puntuación recibida, detallando además el número de factura asociada a esa encuesta.  
Toda esta información será critica para evaluar la satisfacción de los clientes y tomar medidas al respecto. */

#include <iostream>
using namespace std;

int main (){
    int puntaje=0, factura=-1;
    int totalEncuestas=0, sumaPuntajes=0, mayorPuntaje=0, menorPuntaje=11;
    int facturaMayor=0, facturaMenor=0;
    float promedio=0;
    // Bucle para ingresar encuestas

    while (factura != 0)
    {
        cout << "Que puntuacion del 1 al 10 das a McBaires? ";
        cin >> puntaje;
        cout << "Ingresa los ultimos 4 numeros de tu factura: ";
        cin >> factura;
        cout << "Gracias por responder." << endl;
        if (factura != 0)
        {
            totalEncuestas++;
            sumaPuntajes += puntaje;
            if (puntaje > mayorPuntaje)
            {
                mayorPuntaje = puntaje;
                facturaMayor = factura;
            }
            if (puntaje < menorPuntaje)
            {
                menorPuntaje = puntaje;
                facturaMenor = factura;
            }
            cout << "Ingresa los ultimos 4 numeros de tu factura (o 0000 para finalizar): ";
            cin >> factura;

        }
    }

    // Mostrar resultados
    if (totalEncuestas != 0)
    {
        promedio = (float)sumaPuntajes / totalEncuestas;
        cout << "Cantidad total de encuestas respondidas: " << totalEncuestas << endl;
        cout << "Puntuacion promedio: " << promedio << endl;
        cout << "Mayor puntuación: " << mayorPuntaje << " (Factura: " << facturaMayor << ")" << endl;
        cout << "Menor puntuación: " << menorPuntaje << " (Factura: " << facturaMenor << ")" << endl;
    }
    else
    {
        cout << "No se han registrado encuestas." << endl;
    }

    return 0;
}