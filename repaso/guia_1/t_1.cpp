/*1. Un algoritmo que calcule el perímetro de un cuadrado. Para esto, deberá solicitar al usuario/a el o los datos necesarios del cuadrado y,  por último,  mostrar como salida su perímetro. 
a) Definir las variables requeridas y el tipo de cada una de ellas (entero, real, carácter, cadena, lógico) 
b) Plantear el pseudocódigo del algoritmo.*/

#include <iostream>

using namespace std;

int main() {
    float lado, perimetro;
    cout << "Ingrese la longitud del lado del cuadrado: ";
    cin >> lado;
    perimetro = 4 * lado;
    cout << "El perímetro del cuadrado es: " << perimetro << endl;
    return 0;
}