//10) De 10 números ingresados indicar cuantos son mayores a cero y cuantos son menores a cero 

#include <iostream>

using namespace std;

int main(){
    int num=0, mayor=0, menor=0, cero=0;

    for (int i = 0; i < 10; i++)
    {
        cout<<"Ingrese un numero: "<<endl;
        cin>>num;
        
        if (num >0)
        {
            mayor +=1;
        }
        else if (num < 0)
        {
            menor +=1;
        }
        else
        {
            cero +=1;
        }
        
        
    }
    
    cout<<"La cantidad de numeros mayores que cero son: "<<mayor<<endl;
    cout<<"La cantidad de numeros menores que cero son: "<<menor<<endl;
    cout<<"La cantidad de numero iguales a cero son: "<<cero<<endl;
}