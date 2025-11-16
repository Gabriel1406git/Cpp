#include<iostream>

using namespace std;

int ingresarOpcion(){
    int opcionIngresada;
    cout<<"Menu de opciones: "<<endl;
    cout<<"1. Ingresar consumo de un dia."<<endl;
    cout<<"2. Consumo de la primera quincena."<<endl;
    cout<<"3. Consumo de la segunda quincena."<<endl;
    cout<<"4. Consumo del mes."<<endl;
    cout<<"5. Salir."<<endl;
    cin>>opcionIngresada;
    return opcionIngresada;
};

int ingresarDiaValido(int diaInicialRecibido,int diaFinalRecibido){
    int diaIngresado;

    cout<<"Dia: "<<endl;
    cin>>diaIngresado;

    while (diaIngresado < diaInicialRecibido or diaIngresado > diaFinalRecibido)
    {
        cout<<"Dian invalido. Reingresar dia: "<<endl;
        cin>>diaIngresado;
    }   

    return diaIngresado;
};

int ingresarConsumoValido(int gastoRecibido){
    int gastoIngresado;

    cout<<"Gasto del dia: "<<endl;
    cin>>gastoIngresado;
    while (gastoIngresado <= gastoRecibido)
    {
        cout<<"Gasto invalido. Reingrese el gasto: "<<endl;
        cin>>gastoIngresado;
    }
    return gastoIngresado;
};

void cargarConsumo(int consumosRecibidos[31] /*El parametro no guardado el arreglo, guarda la dirrecion de memoria*/, int diaRecibido,int gastoRecibido){

    int posicion;
    string respuesta;
    posicion = diaRecibido-1;
    if (consumosRecibidos[posicion] == 0)
    {
        consumosRecibidos[posicion]=gastoRecibido;
    }
    else
    {
        cout<<"Tiene cargado el gasto: "<<consumosRecibidos[posicion]<<endl;
        cout<<"Desea reemplazarlo? Si o No: "<<endl;
        cin>>respuesta;
        if (respuesta == "Si")
        {
            consumosRecibidos[posicion]=gastoRecibido;
        }
        else
        {
            cout<<"Saliendo..."<<endl;
        }
        

    }
    
};

int calcularConsumoTotal(int consumosRecibidos[31], int diaDesde, int diaHasta){
    int gastoCalculado = 0;
    
    for(int i = diaDesde-1; i<diaHasta;i++ ){
        gastoCalculado += consumosRecibidos[i];
    }

    return gastoCalculado;
};

int main(){
    int consumos[31] = {0}, opcion =0, dia,gasto=0,gasto1Quincena,gasto2Quincena,gastoMes;
    while (opcion!=5)
    {
        opcion = ingresarOpcion();
        
        switch (opcion)
        {
        case 1:
            dia = ingresarDiaValido(1,31);
            gasto = ingresarConsumoValido(0);
            cargarConsumo(consumos,dia,gasto);
            //Ingreso del consumo de un dia
            break;
        case 2:
            gasto1Quincena = calcularConsumoTotal(consumos,1,15);
            cout<<"El consumo de la primera quincena fue de: "<<gasto1Quincena<<endl;
            /* code */
            break;
        case 3:
            gasto2Quincena = calcularConsumoTotal(consumos,16,31);
            cout<<"El consumo de la segunda quincena fue de: "<<gasto2Quincena<<endl;
            break;

        case 4:
            gastoMes = calcularConsumoTotal(consumos,1,31);
            cout<<"El consumo del mes fue de: "<<gastoMes<<endl;
            break;
        case 5:
            cout<<"Saliendo..."<<endl;  
            break;
        default:
            cout<<"Opcion invalida."<<endl;
            break;
        }
    }
    
}