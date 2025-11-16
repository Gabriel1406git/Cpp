#include <iostream>

using namespace std;

int main(){
    float numero, promedio=0,numeros[20];
    int contador=0;
    string respuesta;
    cout<<"Desea ingresar un numero responda Si o No: "<<endl;
    cin>>respuesta;
    while(respuesta != "No")
    {
        cout<<"Ingrese el numero: "<<endl;
        cin>>numero;
        numeros[contador]=numero;
        contador++;

        promedio = promedio +numero;
        cout<<"Desea ingresar otro numero? Responda Si o No: "<<endl;
        cin>>respuesta;

    }
    return 0;
}