/*1. Heladería FreshQ 
Ventas de Heladería La heladería “FreshQ” realiza la venta de helados por kilo y por unidad. Por el momento sólo manejan los siguientes precios:  - El kilo de helado tiene un costo de $9000.  - Cada unidad de helado (manejan una sola variedad) tiene un costo de $2500. Requieren un programa que les permita registrar todas las ventas del día, respetando lo siguiente:  

1°) Se ingresan los datos de la venta: peso de helado (detallado en gramos) y unidades de helados  individuales. Si el cliente no compra helado por peso deberá ingresarse el valor 0 y, de forma similar, si  no compra helados por unidad deberá ingresarse 0. Si ambas opciones se cargan en 0, es decir tiene 0  gramos y 0 unidades de helado, no se considera una venta válida.  

2°) A posterior deberá mostrarse: la descripción de cada producto con su subtotal y el total a pagar,  respetando lo siguiente:  
Por ejemplo:  
Ingreso:  
Peso de helado en gramos: 500  
Unidades de helado: 2  
Salida:  
500 gramos de helado……$ 4500  
2 unidades de helado…….$ 5000  
Total a pagar.………………..$ 9500 
Si la venta no es válida, no debería mostrarse lo anterior sino el mensaje: No corresponde a una venta  válida.

3°) A continuación, el/la cajero/a deberá ingresar el valor en pesos con el cual paga cliente y el programa  deberá indicar el vuelto.  
Por ejemplo:  
Paga con: $10000  
Vuelto: $500  
Este proceso debería repetirse por cada venta realizada. Al finalizar el día, deberá mostrarse el total de  pesos en la caja (que servirá de validación para el/la cajero/a). */

#include <iostream>

using namespace std;

int main (){

    //Variables
    float peso=0, unidad=0, total=0, total_pote=0, total_palito=0;
    float caja=0, paga=0, vuelto=0;
    char compra;

    cout<<"Desea realizar una compra?. Ingrese S (Si) o N (No): "<<endl;
    cin>>compra;

    while (compra == 'S' or compra == 's')
    {
        cout<<"Binvenido a Heladeria \"FreshQ\""<<endl<<endl;

        cout<<"Costo de 1kg de helado en pote $9000"<<endl;
        cout <<"Ingrese la cantidad en grs que desea comprar o ingrese 0: "<<endl;
        cin>>peso;

        if (peso != 0)
        {
            total_pote += (peso/1000) * 9000;
        }



        cout<< "Costo del helado palito $2500"<<endl;
        cout <<"Ingrese la cantidad en unidades en palito o ingrese 0: "<<endl;
        cin>>unidad;

        if (unidad != 0)
        {
            total_palito += (unidad * 2500);
        }


        if (peso <= 0 and unidad <= 0)
        {
            cout<<"No corresponde a una venta valida"<<endl;
        }
        else
        {
            total += (total_pote + total_palito);
            cout<<peso<<"grs de helado: "<<total_pote<<endl;
            cout<<unidad<<" unidades de helado palito: "<<total_palito<<endl;
            cout<<"Total a pagar: "<<total<<endl;

            cout<<"Paga con: "<<endl;
            cin>>paga;

            while (paga < total)
            {
                cout<<"Por favor introduzca un monto mayor o igual al total a pagar: "<<endl;
                cin>>paga;
            }

        
            if (paga == total)
            {
                cout<<"Gracias por su compra"<<endl;
            }
            else
            {
                vuelto = (paga - total);
                cout<<"Su vuelto es de: "<<vuelto<<endl;
                cout<<"Gracias por su compra"<<endl;
            }
            
            caja += total;
            cout<<"Desea realizar una compra?. Ingrese S (Si) o N (No): "<<endl;
            cin>>compra;
            while (compra != 'S' && compra != 's' && compra != 'N' && compra != 'n' )
                {
                    cout<<"Opcion no valida. Ingrese S (Si) o N (No): "<<endl;
                    cin>>compra;
                }
        }
    } ;

    cout<<"Total recaudado: "<<caja<<endl;
    
}
