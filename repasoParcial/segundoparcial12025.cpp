#include <iostream>

using namespace std;

// ejercicio 2

void ingresarTurno(int turnos[10])
{
    int turno =0;
    string opcion="SI";
    while(opcion == "SI")
    {
        cout<<"Ingrese el turno: "<<endl;
        cin>>turno;

        if (turnos[turno-1] == 0)
        {
            cout<<"Ingrese el DNI del apciente: "<<endl;
            cin>>turnos[turno-1];
        }
        else
        {
            cout<<"Turno no disponible."<<endl;
        }
        cout<<"Desea ingresar un paciente?. Ingrese SI o NO: "<<endl;
        cin >> opcion;
    }
}

void mostrarTurnos(int turnos[10])
{
    for(int i = 0; i < 10; i++)
    {
        if(turnos[i] != 0)
        {
            cout<<"Turno : "<<i +1<<"Paciente: "<<turnos[i]<<endl;
        }
    }
}

int main (){

    int turnos[10] = {0};

    ingresarTurno(turnos);
    mostrarTurnos(turnos);
    return 0;
}



/*
// ejercicio 1


int buscarNotasInferiores(float notas[30], float notaFiltro)
{
    int notasInferiores =0 ;

    for (int i = 0; i<30; i++)
    {
        if (notas[i]< notaFiltro )
        {
            notasInferiores +=1;
        }
    }
    return notasInferiores;
}
*/