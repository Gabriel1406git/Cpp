/*  2. Encuesta de Turismo
Una empresa de turismo está organizando sus promociones para el próximo año, y decidió hacer un estudio de marketing en base a encuestas.
Para ello, un promotor/a encuestará a peatones en la vía pública una tablet.
Suponga que le solicitan desarrollar el programa y le indican lo siguiente:
Encuesta:
¿Cuál de los siguientes destinos prefiere para vacacionar? Ingresar T (si es Tucumán), C (si es Córdoba), M (si es Mendoza).
¿Cuánto está dispuesto/a a pagar por un paquete de 15 días al destino elegido anteriormente? Ingresar un valor entero (mayor que cero).
Luego de cada encuesta, el programa deberá preguntar si desea iniciar otra encuesta – y el usuario/a deberá indicar S (para si) o N (para no).
Al finalizar, sobre el total de las encuestas realizadas se debe mostrar en pantalla los siguientes datos:
- El número total de encuestas realizadas.
- El destino más elegido y el pago promedio que están dispuestos a pagar por un paquete de 15 días a ese destino. Es decir, considerando quienes eligieron ese destino, calcular cuánto están dispuestos a pagar en promedio.
Esa información le servirá a la empresa de turismo para tomar decisiones de mercado.
*/

#include <iostream>

using namespace std;

int main(){
    char destino, inicio_fin;
    int pago=0, encuestas_realizadas=0;
    int t=0, c=0, m=0, promedio;
    int pagoT=0, pagoC=0, pagoM=0;

    cout<<"¿Desea iniciar una encuesta?. S (para si) o N (para no)"<<endl;
    cin>>inicio_fin;
    while (inicio_fin != 'S' and inicio_fin != 'N')
    {
        cout<<"Por favor ingrese. S (para si) o N (para no)"<<endl;
        cin>>inicio_fin;
    }

    while (inicio_fin == 'S')
    {
        cout<<"¿Cual de los siguientes destinos prefiere para vacacionar? "<<endl;
        cout<<"Ingresar T (si es Tucuman), C (si es Cordoba), M (si es Mendoza)."<<endl;
        cin>>destino;

        while (destino != 'T' and destino != 'C' and destino != 'M')
        {
            cout<<"Por favor ingresar: T (si es Tucuman), C (si es Cordoba), M (si es Mendoza)"<<endl;
            cin>>destino;
        }
        
        
        cout<<"¿Cuanto está dispuesto/a a pagar por un paquete de 15 días al destino elegido anteriormente?"<<endl;
        cin>>pago;

        while (pago <= 0)
        {
            cout<<"Por favor, ingresar un valor entero (mayor que cero)."<<endl;
            cin>>pago;
        }

        encuestas_realizadas += 1;

        if (destino == 'T')
        {
            t +=1 ;
            pagoT += pago;
        } else if (destino == 'C')
        {
            c +=1 ;
            pagoC += pago;
        } else
        {
            m +=1;
            pagoM += pago;
        }
        

        cout<<"¿Desea iniciar otra encuesta?. S (para si) o N (para no)"<<endl;
        cin>>inicio_fin;
        while (inicio_fin != 'S' and inicio_fin != 'N')
        {
            cout<<"Por favor ingrese. S (para si) o N (para no)"<<endl;
        cin>>inicio_fin;
        }
        
        
    }

    cout<<"Encuaestas realizadas: "<<encuestas_realizadas<<endl;

    if (t > c and t > m)
    {
        promedio = pagoT/t;
        cout<<"El destino mas elegido fue: Tucuman" <<endl;
        cout<<"Con un pago promedio de: "<<promedio<<endl;
    }else if (c > t and c > m)

    {
        promedio = pagoC/c;
        cout<<"El destino mas elegido fue: Cordoba "<<endl;
        cout<<"Con un pago promedio de: "<<promedio<<endl;
    } else

    {
        promedio = pagoM/m;
        cout<<"El destino mas elegido fue: Mendoza "<<endl;
        cout<<"Con un pago promedio de: "<<promedio<<endl;
    }
    
}