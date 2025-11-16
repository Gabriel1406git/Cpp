#include <string>
#include <iostream>

using namespace std;

int main(){
    // PROBANDO LA BIBLOTECA string
    string nombre= "Gabriel";
    nombre.size(); // longitud
    nombre.empty(); // esta vacia?
    nombre[0]; // primer caracter
    nombre.substr(2,3); //substring , empieza en el indice 2 y toma 3 letras
    nombre += "Rivero" ; // concatenar
    nombre.find("b"); // busca la posicion del texto

    int edad = 20;
    string s = to_string(edad); // convertir numero a string

    cout <<"Ingrese el nombre: "<<endl;
    getline(cin,nombre); // para strings, getline es mejor que cin por que toma nombres con espacios

    cout <<"\"Hola  \""<<nombre<<"!"<<endl; // las \ sirven para salvar algun caracter

}