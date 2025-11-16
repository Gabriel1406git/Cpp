/*8) Crear una aplicación que dados 3 números enteros (a b y c) diga cual tiene el valor del medio, y en el caso que no existiera me lo informe por pantalla. */

#include <iostream>

using namespace std;

int main() {
    int a, b, c;

    cout<<"Ingresar el primer numero: "<<endl;
    cin>>a;

    cout<<"Ingresar el segundo numero: "<<endl;
    cin>>b;

    cout<<"Ingresar el tercer numero: "<<endl;
    cin>>c;

    if ((a >b and a < c)or(a <b and a >c))
    {
        cout<<"El numero del medio es: "<<a<<endl;
    }
    
    else if ((b >a and b < c)or(b <a and b >c))
    {
        cout<<"El numero del medio es: "<<b<<endl;
    }
    
    else if ((c >b and c < a)or(c <b and c >a))
    {
        cout<<"El numero del medio es: "<<c<<endl;
    }
    
    else
    {
        cout<<"No se encotro el numero del medio"<<endl;
    }
    
    
    return (0);
}