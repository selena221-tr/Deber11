#include <iostream>
using namespace std; 




/*1)	Crea una estructura llamada Vehiculo que contenga los siguientes campos:
 marca (string), modelo (string), anio (int). Luego, declara un arreglo de 5 vehículos. 
 Escribe un programa que permita al usuario ingresar los datos de cada vehículo 
 y luego muestre la información del vehículo más reciente.*/
 
 
struct vehiculo {
	string marca;  
	string modelo;  
	int anio=0; 
};

void menu(){
	cout<<"\n--------VEHICULOS------------\n"; 
	cout<<"1) Ingresar datos de nuevo vehiculo.\n"
	    <<"2) Mostrar la informacion del vehiculo mas reciente.\n"
		<<"Opcion: ";   
}


void agregarVehiculo(vehiculo vehiculos[5]){
	for (int i=0; i<5; i++){
		if (vehiculos[i].anio==0){
			cout<<"Ingrese la marca del nuevo vehiculo: "; 
			getline(cin, vehiculos[i].marca);
			cout<<"Ingrese el modelo del vehiculo: " ; 
			getline(cin, vehiculos[i].modelo); 
			cout<<"Ingrese el anio del vehiculo: "; 
			cin>>vehiculos[i].anio; 
			break; 	
		}
	}
}

void mostrarVReciente(vehiculo vehiculos[5]){
	for (int i=4; i>=0; i--){
		if (vehiculos[i].anio!=0){
			cout<<"\nVehiculo mas reciente ("<<i+1<<")\n"; 
			cout<<"Marca: "<<vehiculos[i].marca<<"\n"; 
			cout<<"Modelo: "<<vehiculos[i].modelo<<"\n"; 
			cout<<"Anio: "<<vehiculos[i].anio<<"\n"; 
			break; 
		}
	}
}


int main(){
	vehiculo vehiculos[5];  
	int opcion; 
	do {
		menu(); 
		cin>>opcion; 	
		switch (opcion) {
			case 1:
				cin.ignore(); 
				agregarVehiculo(vehiculos); 
				break;
			case 2:
				mostrarVReciente(vehiculos); 
				break;
			case 0:
				cout<<"Saliendo..."; 
			    break; 
			default:
				cout<<"Opcion invalida. \n"; 
				break;
		}
	} while (opcion!=0); 
	
}





