#include <iostream>
#include <vector>
using namespace std; 

/*9)	Un cine necesita organizar su catálogo de películas.
Crea un programa en C++ con un menú interactivo que permita cumplir los siguiente requerimientos:
1.	Registrar película: id, título, director, estado (en cartelera / fuera de cartelera).
2.	Listar películas.
3.	Buscar película por id.
4.	Cambiar estado (en cartelera ? fuera de cartelera).
5.	Eliminar película.
6.	Filtrar por estado.*/

struct Pelicula {
	int id;
	string titulo;
	string director;
	bool enCartelera;
};

void menu(){
	cout<<"\n------SISTEMA DE GESTION DEL CINE------"<<endl
	    <<"1) Registrar pelicula"<<endl
		<<"2) Listar peliculas"<<endl
		<<"3) Buscar pelicula por ID"<<endl
		<<"4) Cambiar estado"<<endl
		<<"5) Eliminar pelicula"<<endl
		<<"6) Filtrar por estado"<<endl
		<<"Opcion: "; 
}

void registrarPelicula(vector<Pelicula>& peliculas){
	Pelicula nuevo; 
	string estado; 
	cout<<"\n------REGISTRAR PELICULA------"<<endl; 
	cout<<"ID: ";
	cin>>nuevo.id; 
	cout<<"Titulo: ";
	cin.ignore(); 
	getline(cin, nuevo.titulo); 
	cout<<"Director: "; 
	getline(cin, nuevo.director); 
	cout<<"Estado: "; 
	getline(cin, estado);
	if (estado =="en cartelera"){
		nuevo.enCartelera=true; 
	} else {
		nuevo.enCartelera=false; 
	}	
	
	peliculas.push_back(nuevo); 
	cout<<"Pelicula registrada exitosamente.\n"; 
}

void datospeli(Pelicula & e ){
	cout<<"ID: "<<e.id<<endl; 
	cout<<"Titulo: "<<e.titulo<<endl; 
	cout<<"Director: "<<e.director<<endl; 
	if (e.enCartelera == true){
		cout<<"En cartelera"; 
	} else {
		cout<<"Fuera de cartelera"; 
	}			
}

void ListarPeliculas(vector<Pelicula>& peliculas){
	for (int i=0; i<peliculas.size(); i++){
		cout<<"\n~~~~Pelicula "<<i+1<<"~~~~~"<<endl; 
		datospeli(peliculas[i]); 
	}
}

Pelicula buscarPelicula(vector<Pelicula>& peliculas){
	int buscado; 
	bool encontrado=false; 
	cout<<"Ingrese el ID de la pelicula: "; 
	cin>>buscado; 
	for (int j=0; j<peliculas.size(); j++){
		if (buscado==peliculas[j].id){
			encontrado=true;
			cout<<"\n---PELICULA ENCONTRADA---"<<endl; 
			return peliculas[j]; 
		}
	}
	if (!encontrado){
		cout<<"Pelicula no encontrada.\n"; 
	}
}

void cambiarEstado(vector <Pelicula>& peliculas){
	string estado; 
	int buscado; 
	bool encontrado=false; 
	cout<<"Ingrese el ID de la pelicula: "; 
	cin>>buscado; 
	for (int j=0; j<peliculas.size(); j++){
		if (buscado==peliculas[j].id){
		 	cout<<"Estado: "; 
		 	cin.ignore(); 
			getline(cin, estado);
		 	if (estado =="en cartelera"){
		 		peliculas[j].enCartelera=true; 
		 		encontrado=true; 
		 	} else {
		 		encontrado=true; 
		 		peliculas[j].enCartelera=false; 
		 	}	
		}
	}
	if (!encontrado){
		cout<<"Pelicula no encontrada.\n"; 
	}
}	

void eliminarPelicula(vector <Pelicula>& peliculas){
	int buscado; 
	bool encontrado=false; 
	cout<<"Ingrese el ID de la pelicula: "; 
	cin>>buscado; 
	for (int j=0; j<peliculas.size(); j++){
		if (buscado==peliculas[j].id){
			encontrado=true; 
			peliculas.erase(peliculas.begin()+j); 
			cout<<"Pelicula eliminada correctamente.\n"; 
		}
	}
	if (!encontrado){
		cout<<"Pelicula no encontrada.\n"; 
	}	
}

vector <Pelicula> filtrar(vector <Pelicula>& peliculas){
	vector <Pelicula> filtradas;
	int opcion; 
	cout<<"\n----Filtrar-----"<<endl
	    <<"1) Peliculas En Cartelera"<<endl
	    <<"2) Peliculas Fuera de Cartelera"<<endl
	    <<"Opcion: "; 
	cin>>opcion;
	if (opcion==1){
		for (int i=0; i<peliculas.size(); i++){
			if (peliculas[i].enCartelera==true){
				filtradas.push_back(peliculas[i]); 
			}
		}			
	} else if (opcion==2){
		for (int j=0; j<peliculas.size(); j++){
			if (peliculas[j].enCartelera==false){
				filtradas.push_back(peliculas[j]); 
			}		
		} 	
	}
	return filtradas;
}



int main(){
	Pelicula encontrada;
	vector<Pelicula> filtra;  
	vector<Pelicula> peliculas; 
	int op; 
	do{
		menu(); 
		cin>>op; 
		switch (op) {
			case 0:
				cout<<"Saliendo..."; 
				break;						
			case 1:
				registrarPelicula(peliculas); 
				break;
			case 2:
				ListarPeliculas(peliculas); 
				break;
			case 3:
				encontrada=buscarPelicula(peliculas); 
				datospeli(encontrada); 	
				break;
			case 4:
				cambiarEstado(peliculas); 
				break;
			case 5:
				eliminarPelicula(peliculas); 
				break;
			case 6:
				filtra=filtrar(peliculas); 
				ListarPeliculas(filtra); 
				break;												
			default:
				cout<<"Opcion invalida.\n"; 
				break;
		}
		
	}while (op!=0); 	
}
