#include<iostream>
using namespace std;

int main(){
    //variables 

    char respuesta = 'S';
    int totalCaja = 0 ,gramos, unidades,subUnidades,pago,subGramos,total, vuelto;

    while (respuesta == 'S')
    {
        cout<<"Peso de helados en gramos: "<<endl;
        cin>>gramos;
        cout<<"Unidades de helado: "<<endl;
        cin>>unidades;

        if (gramos == 0 && unidades == 0)
        {
            cout<<"Venta no válida"<<endl;
        }

        else {
            subGramos = (gramos*9000) /1000;
            subUnidades = unidades * 2500;
        

        total = subGramos + subUnidades;
    

        cout<<gramos<<" gramos de helado: "<<subGramos<<endl;
        cout<<unidades<<" unidades de helado: "<<subUnidades<<endl;
        cout<<"Total: "<<total<<endl;

        cout<<"Pago: "<<endl;
        cin>>pago;

        vuelto = pago - total;

        cout<<"Vuelto: "<<vuelto<<endl;

        totalCaja = totalCaja + total;
        }

    cout<<"Desea ingresar una nueva venta? S(si) N(no): "<<endl;
    cin>>respuesta;
    
    }

    cout<<"El total en caja es de: "<<totalCaja;

    return 0;
}