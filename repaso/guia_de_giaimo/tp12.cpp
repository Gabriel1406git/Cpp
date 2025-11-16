/*12) Realizar un programa que lea dos números por teclado y luego presente el siguiente menú para elegir una 
operación a realizar: 
1. SUMA 
2. RESTA 
3. MULTIPLICACION 
4. DIVISION 
5. SALIR 
En cada caso deberá realizar la opción correspondiente.  */

#include <iostream>
using namespace std;

int main(){
    int num1, num2, opcion=1;

        cout << "Bienvenido al menu: " << endl;
        cout << "Ingrese el primer numero: " << endl;
        cin >> num1;

        cout << "Ingrese el segundo numero: " << endl;
        cin >> num2;
    
        cout <<"Ingrese algunas de las operaciones"<< endl;
        cout <<"Suma"<< endl;
        cout <<"Resta"<< endl;
        cout <<"Multiplicacion"<< endl;
        cout <<"divison"<< endl;
        cout <<"salir"<< endl;
        cin>>opcion;
        
    switch (opcion)
    {
    case 1:
        cout << "La suma es: " << num1 + num2 << endl;
        break;
    case 2:
        cout << "La resta es: " << num1 - num2 << endl;
        break;
    case 3:
        cout << "La suma es: " << num1 * num2 << endl;
        break;
    case 4:
        cout << "La resta es: " << num1 / num2 << endl;
        break;
    case 5:
        cout << "saliste del programa "<< endl;
        break;
    default:
        cout <<"No es ninguna de las opciones"<< endl;
        break;

    }
    return 0;
}