#include <iostream>
#include <string>

using namespace std;

/*
Crear un usuario automaticamente

Pedir:

nombre, apellido y edad

y generar un usuario com la siguiente forma:
Primera letra del nombre (minuscula) +
apellido completo en minusculas +
edad

*/

int main(){
    int edad;
    string nombre, apellido, usuario;

    cout <<"Ingrese el nombre: "<<endl;
    cin >>nombre;
    cout<<endl<<"Ingrese el apellido: "<<endl;
    cin >> apellido;
    cout <<endl<<"Ingrese la edad: "<<endl;
    cin >>edad;

    for (char &c: apellido) // Para cada caracter c dentro del string apellido, ejecutar el bloque.
    // char &c:
        // El simbolo & significa referencia.
        // Es decir que estoy usando el caracter real dentro del string apellido

    {
        c = tolower(c); // convertir cada caracter de apellido a minuscula
        // estoy modificando el caracter dentro del string original
        //SI NO tuviera el & , no modificaria nada
    }
    /*
    nombre[0] es un char por ejemplo 'G'
    tolower(nombre[0]) convierte un char a minuscula = 'g'
    string(1,'g')
    la clase string tiene un constructor que recibe
    tring(n,caracter)
    y genra un string con: n veces el caracter
    ejemplo:
        string(5,"x") // devuelve "xxxxx"
        string(3,A) // devuelve "AAA"
        string(1,'g') // devuelve "g"
    */
    usuario = string(1,tolower(nombre[0])) /*convierto el primer caracter a minuscula y luego ese mismo caracter a string */ + apellido + to_string(edad);

    cout <<"Su usuario es: "<<usuario<<endl;
}