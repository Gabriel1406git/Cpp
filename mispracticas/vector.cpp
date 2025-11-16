#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector <int> nums; // declaracion
    int x;

    // recorrer el vector. For clasico
    cout <<"Ingrese 5 numeros: "<<endl; 
    
    
    
    for(int i = 0 ; i<5;i++){
        cin>> x;
        nums.push_back(x);
        //agregar elementos
        //nums.push_back(4); // ahora {1,2,3,4}
    }

    //acceder elementos
    // cout <<nums[0]; // imprime 1
    int maximo = nums[0];
    int minimo = nums[0];
    int suma = 0;
    

    // recorrer el vector. For moderno (range-based)
    /*
    El for (tipo variable : contenedor) funciona con cualquier contenedor iterable o estructura que tenga:

Arreglos estáticos (arrays) → int arr[5] = {1,2,3,4,5};

Vectores (std::vector)

Otros contenedores STL → std::list, std::map, std::set, etc.

Strings (std::string) → recorre carácter por carácter.

Cualquier clase que implemente begin() y end() (iteradores).

👉 En resumen: no es exclusivo de arreglos y vectores, sino de cualquier cosa que se pueda recorrer con iteradores.

for(const int& n : nums){ // evita copias
    cout << n << " ";
}

for(int& n : nums){
    n *= 2; // modifica directamente el vector
}

*/
    for(int n:nums){
        if(n> maximo)maximo =n;
        
        if(n < minimo)minimo = n;
        suma +=n;
    }

    cout<<"Maximo: "<<maximo<<"\n";
    cout<<"Minimo: "<<minimo<<"\n";
    cout<<"Promedio: "<<(double)suma/nums.size()<<"\n"; // double asegura que la division sea decimal y no entera
    // nums.size() //tamaño

}


