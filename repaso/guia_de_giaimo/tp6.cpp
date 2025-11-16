// 6) Crear un programa que lea el nombre de un alumno y la nota y devuelva un mensaje que diga “El alumno
// (nombre del alumno) se sacó un (nota) y por lo tanto (aprobó/desaprobó) la materia”.

#include <iostream>

using namespace std;

int main(){
    string nombre;
    int nota;

    cout<< "Ingresar el nombre del alumno: "<< endl;
    cin>>nombre;

    cout<<"Ingresar la nota del alumno: "<<endl;
    cin>>nota;
    while (nota <1 or nota >10)
    {
        cout<<"por favor ingresar una nota entre 1 y 10: "<<endl;
        cin>>nota;
    }
    

    if (nota >= 7)
    {
        cout<<"El alumno: "<<nombre<<" se saco un "<<nota<<" y por lo tanto aprobo y promociono la materia"<<endl;

    }else if (nota >=4 and nota < 7)
    {
        cout<<"El alumno: "<<nombre<<" se saco un "<<nota<<" y por lo tanto aprobo la materia"<<endl;

    }else
    {
        cout<<"El alumno: "<<nombre<<" se saco un "<<nota<<" y por lo tanto desaprobo la materia"<<endl;

    }
    
    return (0);
    
}