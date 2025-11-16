/*
4. Heladería FreshQ (Versión 2) 
Referido al caso de la Heladería FreshQ detallado en la Guía 5, modificar su implementación para que al finalizar el día (es decir, al realizar el cierre de caja) se muestre: 
- El listado de ventas, detallando por cada una: el número de venta y su total en pesos. 
- El total de pesos en la caja. 
Por ejemplo: 
Venta 1: $9500 
Venta 2: $9000 
Venta 3: $5000 
Caja: $23500 
*/

#include <iostream>

using namespace std;

int main (){

    //Variables
    float gramos, unidad, total=0, subT_gramos=0, subT_unidad=0;
    float caja=0, paga=0, vuelto=0;
    int cant_ventas=0;
    int ventas[cant_ventas];
    string venta;

    cout<<"Binvenido a Heladeria \"FreshQ\""<<endl<<endl;
    cout<<"Desea realizar una compra?. Ingrese S (Si) o N (No): "<<endl;
    cin>>venta;
    while (venta != "S" && venta != "s" && venta != "N" && venta != "n" )
        {
            cout<<"Opcion no valida. Ingrese S (Si) o N (No): "<<endl;
            cin>>venta;
        }
    
    while (venta == "S" || venta == "s")
    {

        cout<<"Costo de 1kg de helado en pote $9000"<<endl;
        cout <<"Ingrese la cantidad en grs que desea o ingrese 0: "<<endl;
        cin>>gramos;

        if (gramos != 0)
        {
            subT_gramos = 0;
        }
        else
        {
            subT_gramos = (gramos/1000) * 9000;
        }

        cout<< "Costo del helado palito $2500"<<endl;
        cout <<"Ingrese la cantidad en unidades o ingrese 0: "<<endl;
        cin>>unidad;

        if (unidad == 0)
        {
            subT_unidad = 0;
        }
        else
        {
            subT_unidad = (unidad * 2500);
        }


        if (gramos <= 0 and unidad <= 0)
        {
            cout<<"No corresponde a una venta valida"<<endl;
            cout<<"Desea realizar la venta?. Ingrese S (Si) o N (No): "<<endl;
            cin>>venta;

            while (venta != "S" && venta != "s" && venta != "N" && venta !="n" )
            {
                cout<<"Opcion no valida. Ingrese S (Si) o N (No): "<<endl;
                cin>>venta;
            }
        }
        else
        {
            total = (subT_gramos + subT_unidad);
            ventas[cant_ventas] = total;
            cout<<gramos<<"grs de helado: "<<subT_gramos<<endl;
            cout<<unidad<<" unidades de helado palito: "<<subT_unidad<<endl;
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

            cant_ventas ++;
            
            caja += total;
            cout<<"Desea realizar otra compra?. Ingrese S (Si) o N (No): "<<endl;
            cin>>venta;

            while (venta != "S" && venta != "s" && venta != "N" && venta !="n" )
            {
                cout<<"Opcion no valida. Ingrese S (Si) o N (No): "<<endl;
                cin>>venta;
            }
            
        }
    } 
    for(int i = 0; i <cant_ventas; i++)
    {
        cout<<"Venta "<<i+1<<": "<<ventas[i]<<endl;
    }

    cout<<"Caja: "<<caja<<endl;
    
}