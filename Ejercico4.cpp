#include <iostream>
#include <vector>
using namespace std; 

/*4)	Eres un alquimista y tienes un libro de recetas de pociones. 
Cada poción tiene un nombre, una lista de ingredientes, un tiempo de
 preparación en minutos y su efecto mágico. Debes definir una estructura?
 PocionMagica y los ingredientes deben ser un?vector<string>?dentro del 
 propio?struct. Pide al usuario que ingrese 3 pociones diferentes con sus 
 recetas (valores quemados). Luego, el programa debe permitir al
 usuario escribir el nombre de un ingrediente (ej. "Raíz de mandrágora") y mostrar todas las opciones que lo utilizan. */

struct pocionMagica{
	string nombre="";  
	vector<string> ingredientes; 
	int tiempoPreparacion;  
	string efecto;
};

void menu(){
	cout<<"-----POCIONES----"<<endl
	    <<"1) Ingresar pocion "<<endl
	    <<"2) Buscar por ingrediente"<<endl
	    <<"Opcion: "; 
}

void agregarPocion(pocionMagica pociones[3]){
	string ingrediente; 
	for(int i=0; i<3; i++){
		if (pociones[i].nombre==""){
			cout<<"--------NUEVA POCION--------"<<endl; 
			cout<<"Nombre: "; 
			getline(cin, pociones[i].nombre); 
			cout<<"Ingredientes (0 para dejar de agregar): ";
			getline(cin, ingrediente ); 
			while  (ingrediente!="0"){
				pociones[i].ingredientes.push_back(ingrediente); 
				getline(cin, ingrediente );	
			}
			cout<<"Tiempo de preparacion: "; 
			cin>>pociones[i].tiempoPreparacion; 
			cout<<"Efecto: "; 
			cin.ignore(); 
			getline(cin, pociones[i].efecto); 
			break; 	 	
		}
	}
	
}

void buscarPocion(pocionMagica pociones[3]){
	string ingredienteBuscado; 
	cout<<"Ingrese un ingrediente para buscar: "; 
	getline(cin, ingredienteBuscado); 
	cout<<"Pociones que usan '"<<ingredienteBuscado<<"'"<<endl; 
	for (int i=0; i<3; i++){
		for (int j=0; j<pociones[i].ingredientes.size(); j++){
			if (pociones[i].ingredientes[j]==ingredienteBuscado){
				cout<<pociones[i].nombre<<endl; 
			}		
		}
	}
		
}



int main(){
	pocionMagica pociones[3]; 
	int op; 
	do{
		menu(); 
		cin>>op;
		switch (op) {
			case 0:
				cout<<"Saliendo...";  
				break;
			case 1:
				cin.ignore(); 
				agregarPocion(pociones); 
				cout<<"\n"; 
				break;
			case 2:
				cin.ignore(); 
				buscarPocion(pociones); 
				break;
			default:<
				cout<<"Opcion incorrecta\n"; 
				break;
		} 
		
	} while(op!=0); 
}
