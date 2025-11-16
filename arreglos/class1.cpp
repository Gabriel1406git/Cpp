#include <iostream>
using namespace std;
int main(){
    // la variable arreglo se crea como variable[tamaño]
    //ejemplo

    // int numeros[5], numeroBuscado, contador = 0;
    // declaro una constatnte para el tamaño del arreglo
    const int max = 5;
    int numeros[max], numeroBuscado, contador = 0;

    /*Permite ingresar 5 numeros enteros 
    Luego buscar el numero que el usuario desea encontrar
    Muestra como salida la cantidad de veces que ese numero buscado se repite*/
    

    for (int i = 0; i < max; i++)
    {
        cout << "Ingrese un numero entero: ";
        cin >> numeros[i];
    }
    cout << "Ingrese el numero que desea buscar: ";
    cin >> numeroBuscado;

    for (int i = 0; i < max; i++) {
        if (numeros[i] == numeroBuscado) 
        {
            contador++;
        }
    }
    cout << "El numero " << numeroBuscado << " se repite " << contador << " veces." << endl;

    /*getline(cin,nombre[i]); // usar getline cuando se carga un texto largo IMPORTANTE, inlcuir la libreria string:
    #include <iostream>*/

    return 0;
};
