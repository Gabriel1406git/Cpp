#include <iostream>

using namespace std;

int main(){
    using namespace std;
    int a,b;

    a=20;
    b=50;
    cout<<"El valor de A es"<<a<<endl;
    cout<<"El valor de B es"<<b<<endl;

    //pensar la manera de invertir los valores
     
    a = b+a;
    b = a-b;
    a = a-b;

    cout<<"El valor de A es"<<a<<endl;
    cout<<"El valor de B es"<<b<<endl;
    //c=a;
    //a=b;
    //b=c;

    //cout<<"El valor de A es"<<a<<endl;
    //cout<<"El valor de B es"<<b<<endl;

    return 0;


}