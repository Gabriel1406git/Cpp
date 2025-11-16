/*11) Realizar un programa que pida ingresar números enteros hasta que se ingrese un numero negativo,  luego muestre por pantalla la suma de los mismos y la cantidad de números que se ingresaron (usar while) */

#include <iostream>

using namespace std;

int main(){
    float num=1, suma=0, cant=0;

    while (num >0)
    {
        cout<<"Ingresar un numero positvio o un numero negativo(si desea salir del programa): "<<endl<<endl;
        cin>>num;
        cant +=1;
        if (num >0)
        {
            suma += num;
        }
        
        
    }
    cout<<"La cantidad de numeros ingresados fue: "<<cant<<endl<<endl;
    cout<<"La suma de los numeros positivos ingresados es de: "<<suma<<endl<<endl;
    return 0;
    
}