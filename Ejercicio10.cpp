#include <iostream>
#include <vector>

using namespace std; 

/*1.Registrar equipo
o	Datos: id, nombre, entrenador.
o	Inicialmente el equipo se crea con un vector vacío de jugadores.
2.	Agregar jugador a un equipo
o	Datos: id, nombre, posición, edad.
o	Se agrega al vector de jugadores dentro del equipo correspondiente.
3.	Listar equipos con sus jugadores
o	Mostrar todos los equipos y, dentro de cada uno, los jugadores registrados.
4.	Buscar equipo por ID
o	Mostrar detalles del equipo y su lista de jugadores.
5.	Eliminar jugador de un equipo
o	Buscar por ID de jugador y eliminarlo del vector de jugadores del equipo.
6.	Filtrar equipos por entrenador
o	Mostrar solo los equipos dirigidos por un entrenador específico.
*/

struct Jugador {
    int id;
    string nombre;
    string posicion; // Ej: "Portero", "Defensa", etc.
    int edad;
};

struct Equipo {
    int id;
    string nombre;
    string entrenador;
    vector<Jugador> jugadores; // anidado
};

void menu(){
	cout<<"\n------SISTEMA DE GESTION DE EQUIPOS------"<<endl
	    <<"1) Registrar equipo"<<endl
		<<"2) Agregar jugador a un equipo"<<endl
		<<"3) Listar equipos con sus jugadores"<<endl
		<<"4) Buscar equipo por ID"<<endl
		<<"5) Eliminar jugador de equipo"<<endl
		<<"6) Filtrar equipos por entrenador"<<endl
		<<"7) Eliminar un equipo y todos sus jugadores"<<endl
		<<"Opcion: "; 	
}

void agregarJugador(vector<Jugador>& jugadores){
	Jugador nuevo; 
	cout<<"ID del jugador: "; 
	cin>>nuevo.id; 
	cout<<"Nombre del jugador: "; 
	cin.ignore(); 
	getline(cin, nuevo.nombre); 
	cout<<"Posicion del jugador: "; 
	getline(cin, nuevo.posicion); 
	cout<<"Edad del jugador: "; 
	cin>>nuevo.edad; 
	jugadores.push_back(nuevo); 
	cout<<"\n Jugador agregado exitosamente.\n"; 
}

void registrarEquipos(vector<Equipo>& equipos){
	Equipo nuevo; 
	
	cout<<"\n ------REGISTRAR EQUIPO------"<<endl
	    <<"ID del equipo: "; 
	cin>>nuevo.id;
	cout<<"Nombre: "; 
	cin.ignore(); 
	getline(cin, nuevo.nombre); 
	cout<<"Entrenador: "; 
	getline(cin, nuevo.entrenador);
	cout<<"Jugadores actuales: 0 agregados"<<endl;
	
	equipos.push_back(nuevo); 
	cout<<"\n Equipo agregado correctamente.\n"; 
	 
}

void agregarJugadores(vector<Equipo>& equipos){
	int pos, buscado, agregar; 
	cout<<"Ingrese el ID del equipo: "; 
	cin>>buscado;
	for (int j=0; j<equipos.size(); j++){
		if (buscado==equipos[j].id){
			pos=j; 
			break; 
		}
	}
	cout<<"Jugadores del equipo '"<<equipos[pos].nombre<<"'"<<endl; 
	do{
		cout<<"Jugador "<<equipos[pos].jugadores.size()+1<<endl;  
		agregarJugador(equipos[pos].jugadores); 
		cout<<"\nDesea seguir agregando? (1 para continuar, 0 para salir)"<<endl
		    <<"Opcion: "; 
		cin>>agregar;     
	} while (agregar!=0);
		
}

void mostrarJugador(Jugador& e){
    cout << "  ID del jugador: " << e.id << endl;
    cout << "  Nombre del jugador: " << e.nombre << endl;
    cout << "  Posición del jugador: " << e.posicion << endl;
    cout << "  Edad del jugador: " << e.edad << endl;	
}

void mostrarEquipo(Equipo& s){
    cout << "\nID del equipo: " << s.id << endl;
    cout << "Nombre del equipo: " << s.nombre << endl;
    cout << "Entrenador del equipo: " << s.entrenador << endl;
	cout << "Jugadores:" << endl;	
}

void listar(vector<Equipo>& equipos) {

    for (size_t j = 0; j < equipos.size(); j++) {

        cout << "\n~~~~ Equipo " << j + 1 << " ~~~~" << endl;
        mostrarEquipo(equipos[j]); 

        for (size_t i = 0; i < equipos[j].jugadores.size(); i++) {

            cout << "\n  ~~~ Jugador " << i + 1 << " ~~~" << endl;
            mostrarJugador(equipos[j].jugadores[i]); 
        }
    }
}

void buscarequipo( vector<Equipo>& equipos){
	int buscado; 
	cout<<"Ingrese el ID del equipo: "; 
	cin>>buscado; 
	for (int i=0; i<equipos.size(); i++){
		if (buscado==equipos[i].id){
        	cout << "\n~~~~ Equipo Encontrado ~~~~" << endl;
			mostrarEquipo(equipos[i]); 	
        	for (size_t j = 0; j < equipos[i].jugadores.size(); j++) {

            	cout << "\n  ~~~ Jugador " << j + 1 << " ~~~" << endl;
				mostrarJugador(equipos[i].jugadores[j])	; 		
			}
		}
	}
}

void eliminarEquipocompleto( vector<Equipo>& equipos){
	int buscado; 
	cout<<"Ingrese el ID del equipo: "; 
	cin>>buscado; 
	for (int i=0; i<equipos.size(); i++){
		if (buscado==equipos[i].id){
			equipos.erase(equipos.begin()+i); 
			cout<<"\nEquipo eliminado exitosamente\n";
			break; 
		}
	}	
}

void filtrados(vector<Equipo>& equipos){
	string entrenador; 
	cin.ignore(); 
	cout<<"Ingrese el nombre del entrenador: "; 
	getline(cin, entrenador); 
	cout<<"\nEQUIPOS CON EL ENTRENADOR '"<<entrenador; 
	for (int i=0; i<equipos.size(); i++){
		if (equipos[i].entrenador==entrenador){
			mostrarEquipo(equipos[i]); 
			for (int j=0; j<equipos[i].jugadores.size(); j++){
				mostrarJugador(equipos[i].jugadores[j]);
			}
		}
	}
	
}

void eliminarJugador(vector<Equipo>& equipos){ 
	bool encontrado=false; 
	int idBuscado;
	cout<<"Ingrese el ID del jugador a eliminar:  ";  
	cin>>idBuscado; 
	for (int i=0; i<equipos.size(); i++){
		for (int j=0; j<equipos[i].jugadores.size(); j++){
			if (equipos[i].jugadores[j].id==idBuscado){
				equipos[i].jugadores.erase(equipos[i].jugadores.begin()+j); 
				encontrado=true; 
				break;  	
			}
		}
		if (encontrado==true){
			break; 
		}
	}
}




int main(){
	int op; 
	vector<Equipo> equipos; 
	do{
		menu(); 
		cin>>op; 
		switch (op) {
			case 0:
				cout<<"Saliendo..."; 
				break;			
			case 1:
				registrarEquipos(equipos); 
				break;
			case 2:
				agregarJugadores(equipos); 
				break;
			case 3:
				listar(equipos); 
				break;
			case 4:
				buscarequipo(equipos); 
				break;
			case 5:
				eliminarJugador(equipos); 
				break;
			case 6:
				filtrados(equipos); 
				break;
			case 7:
				eliminarEquipocompleto(equipos); 
				break;																				
			default:
				cout<<"Opcion no valida.\n"; 
				break;
		}
	} while (op != 0); 	
}



