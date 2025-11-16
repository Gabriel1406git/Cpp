#include <iostream>
using namespace std;

int main(){

    int num1,resul;
    
    cout<<("Ingrese el primer numero: ")<<endl;
    cin>>num1 ;

    resul = num1;
    
    cout<<("Ingrese el segundo numero: ")<<endl;
    cin>>num1 ;

    resul = resul+num1;

    cout<<("Ingrese el tercer numero: ")<<endl;
    cin>>num1 ; 
    resul = resul+num1;

    cout<<("Ingrese el cuarto numero: ")<<endl;
    cin>>num1 ;
    resul = resul+num1;

    cout<<("Ingrese el quinto numero: ")<<endl;
    cin>>num1 ; 
    resul = resul+num1;

    resul = resul/5;
    
    cout<<resul<<endl;

    return 0;
     
}