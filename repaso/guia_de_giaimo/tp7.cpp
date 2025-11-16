//7) De 3 números ingresados desde el teclado por el usuario, indicar cuál es el mayor

#include <iostream>

using namespace std;

int main (){
    int num1, num2, num3;


    cout<<"Ingresar el primer numero: "<<endl;
    cin>>num1;

    cout<<"Ingresar el segundo numero: "<<endl;
    cin>>num2;

    cout<<"Ingresar el tercer numero: "<<endl;
    cin>>num3;

    if (num1 >= num2 and num1 >= num3)
    {
        cout<<"El numero mayor es el: "<<num1<<endl;
    }else if (num2 >=num1 and num2 >= num3)
    {
        cout<<"El numero mayor es el: "<<num2<<endl;
    }else
    {
        cout<<"El numero mayor es el: "<<num3<<endl;
    }
    
    
    return (0);
}