#include <iostream>
#include <string>

using namespace std;

/*
Analizador de frases

Crear un programa que:

1. Pida una frase.
2. Muestre:
    Cantidad de caracteres.
    Cantidad de palabras.
    Primera y ultima letra.
    Cuantas veces aparece la letra "a".
Esto usa:
    size(), find(), loops.

*/

int main ()
{
    string frase;

    cout<<"Ingrese una frase: "<<endl;
    getline(cin,frase);

    int caracteres = frase.size();

    int palabra = 0;
    bool enPalabra = false;
}