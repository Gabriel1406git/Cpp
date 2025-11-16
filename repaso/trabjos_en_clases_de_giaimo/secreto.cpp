#include<iostream>

using namespace std;

int main(){

    int secreto=12, numIng;

    cout<<"!!ADIVINA EL NUMERO SECRETO!!"<<endl;

    cout<<"Ingresa un numero: ";
    cin>>numIng;

    if (numIng==secreto){
        cout<<"!!ES CORRECTO!! EL NUMERO SECRETO ES: "<<secreto<<endl;
    }else{
        cout<<"!!ES INCORRECTO!! EL NUMERO SECRETO ES: "<<secreto<<endl;
    }

    return 0;
}