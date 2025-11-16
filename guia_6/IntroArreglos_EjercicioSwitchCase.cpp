/*El siguiente código es una base para el ejercicio 5 de la Guía 6 con un menú con 4 opciones 
implementado con un WHILE y un SWITCH.
El 	WHILE se repite miestras la opción ingresada por el usuario/a es distinta de 4. Al ingresar
la opción 4 se finaliza con el ciclo WHILE y se termina con el programa.
El SWITCH evalúa la variable opcion ingresada por el usuario/a: 
- Si esa variable tiene el valor 1 - se ejecuta lo correspondiente al CASE 1
- Si esa variable tiene el valor 2 - se ejecuta lo correspondiente al CASE 2
- Si esa variable tiene el valor 3 - se ejecuta lo correspondiente al CASE 3
- Si esa variable tiene el valor 4 - se ejecuta lo correspondiente al CASE 4 y simplemente se muestra el
mensaje "Saliendo...".
- Si esa variable no se corresponde con 1,2,3 ni 4 - se ejecuta el DEFAULT y se muestra el mensaje
El SWITCH-CASE evalúa un variable y ejecuta el caso correspondiente (solo uno de ellos).
*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
	int opcion=0;
	//declaración de otras variables requeridas
	while(opcion!=4)
	{
	cout<<"---Menu---"<<endl;
	cout<<"1: Ingresar el tiempo de un dia especifico."<<endl;
	cout<<"2: Mostrar los tiempos de la semana."<<endl;
	cout<<"3: Mostrar el mejor tiempo de la semana."<<endl;
	cout<<"4: Salir."<<endl;
	cout<<"Elija una opcion: ";
	cin>>opcion;
	switch(opcion) 
	{
	  	case 1:  
		  		cout<<"Ingreso del tiempo de un dia especifico"<<endl;
		  		cout<<"Falta implementar"<<endl;
	  			//agregar el código necesario para la ejecución de la opción 1.
	    		break;
	  	case 2:		
		  		cout<<"Tiempos de la semana"<<endl;
		  		cout<<"Falta implementar"<<endl;
	  			//agregar el código necesario para la ejecución de la opción 2.
	    		break;
	 	case 3:	
		 		cout<<"Mejor tiempo de la semana"<<endl;
		 		cout<<"Falta implementar"<<endl;
	  			//agregar el código necesario para la ejecución de la opción 3.
	    		break;
	    case 4:	
				cout<<"Saliendo..."<<endl;
	    		break;
	  	default:
		  		cout<<"Opcion incorrecta"<<endl;
	   			
	}
}
	return 0;
}