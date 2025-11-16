/*  1. Solicitud de Presupuesto
La pyme “ProtectX2” ubicada en la ciudad de Quilmes fabrica máscaras de protección (de acetato) de uso general.
Maneja dos precios:
- A partir de las 100 máscaras se considera un precio mayorista de $4000 por cada una.
- Y para cantidades menores corresponde un precio minorista de $5500 por cada una.
Requieren un programa que permita a sus potenciales clientes consultar por un presupuesto, respetando lo siguiente:
El/la usuario/a deberá ingresar la cantidad de máscaras requeridas y a continuación el programa deberá mostrar su presupuesto detallando:
Opciones de Pago
Pago en efectivo: $ x (siendo x el monto asociado). Tener en cuenta que el pago en efectivo (o por transferencia bancaria) tiene un descuento del 10% sobre el total.
3 cuotas (sin interés) de: $ x (siendo x el valor de cada cuota). En este caso, no existe recargo sobre el total – es decir, se manejan con 3 cuotas sin interés.
6 cuotas de: $ x (siendo x el valor de cada cuota). En este caso, existe un recargo del 30% sobre el total.
12 cuotas de: $ x (siendo x el valor de cada cuota). En este caso, existe un recargo del 60% sobre el total.
Por ejemplo:
Ingrese la cantidad de máscaras requeridas (unidades): 150
Opciones de Pago
Pago en efectivo: $ 540.000
3 cuotas (sin interés) de: $200.000
6 cuotas de: $ 130.000
12 cuotas de: $ 80.000
*/

#include <iostream>
using namespace std;
int main(){
    int cantidad=0;
    int precio_minorista = 5500, precio_mayorista = 4000;
    int pago_efectivo_transferencia=0, cuota_3=0, cuota_6=0, cuota_12=0;

    cout<< "\"Bienvenido\""<<endl;

    cout<< "Ingrese la cantidad de mascaras requeridas: "<<endl;
    cin>> cantidad;

    cout<< "\"Opciones de pago\""<<endl;

    if (cantidad>=100)
    {
        pago_efectivo_transferencia = (cantidad * precio_mayorista) *0.9;
        cuota_3 = (cantidad * precio_mayorista) / 3;
        cuota_6 = (cantidad * precio_mayorista) /6 *1.3;
        cuota_12 = (cantidad * precio_mayorista) /12 *1.6;

    } else{
        pago_efectivo_transferencia = (cantidad * precio_minorista) *0.9;
        cuota_3 = (cantidad * precio_minorista) / 3;
        cuota_6 = (cantidad * precio_minorista) /6 *1.3;
        cuota_12 = (cantidad * precio_minorista) /12 *1.6;
    }  
    
    cout<< "Pago en efectivo o transferencia (-10%): " << "$" << pago_efectivo_transferencia <<endl;
    cout<< "3 cuotas (sin interes) de: "<< "$" << cuota_3  <<endl;
    cout<< "6 cuotas (+30%) de: "<< "$"  << cuota_6 <<endl;
    cout<< "12 cuotas (+60%) de: "<< "$"  << cuota_12 <<endl;

    return 0;
}