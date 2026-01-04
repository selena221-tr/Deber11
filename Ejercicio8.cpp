#include <iostream>
#include <vector>
using namespace std; 


/*gestionar estudiantes mediante las siguientes operaciones:
Registrar estudiante: Permite ingresar un nuevo estudiante con su ID, nombre completo, carrera y promedio académico.
Listar estudiantes: Muestra todos los estudiantes registrados con su información completa.
Buscar estudiante: Permite buscar un estudiante por su ID y mostrar sus datos.
Actualizar estudiante: Permite modificar los datos de un estudiante existente buscándolo por su ID.
Eliminar estudiante: Permite eliminar un estudiante del sistema mediante su ID.
Mostrar los estudiantes aprobados promedio >= 14;
Especificaciones Técnicas
o	La opción 6 debe implementarse mediante una función que retorne un vector con los estudiantes que 
   cumplan el criterio de aprobación*/
   
void menu(){
	cout<<"\n------SISTEMA DE GESTION DE ESTUDIANTES------"<<endl
	    <<"1) Registrar estudiante"<<endl
		<<"2) Listar estudiantes"<<endl
		<<"3) Buscar estudiante"<<endl
		<<"4) Actualizar estudiante"<<endl
		<<"5) Eliminar estudiante"<<endl
		<<"6) Mostrar los estudiantes aprobados"<<endl
		<<"Opcion: "; 
}

struct estudiante{
	int ID; 
	string nombre; 
	string carrera; 
	float promedio; 
};  

void registrarEstudiante(vector<estudiante>& Estudiantes){
	estudiante nuevo; 
	cout<<"\n------REGISTRAR------"<<endl; 
	cout<<"ID: "; 
	cin>>nuevo.ID; 
	cout<<"Nombre conmpleto: ";
	cin.ignore(); 
	getline(cin, nuevo.nombre); 
	cout<<"Carrera: "; 
	getline(cin, nuevo.carrera); 
	cout<<"Promedio Academico: "; 
	cin>>nuevo.promedio; 
	
	Estudiantes.push_back(nuevo); 	
	
}


void mostrarEstudiante(estudiante& e){
	cout<<"ID: "<<e.ID<<endl;
	cout<<"Nombres Completos: "<<e.nombre<<endl;
	cout<<"Carrera: "<<e.carrera<<endl;
	cout<<"Promedio academico: "<<e.promedio<<endl; 
}

void mostrarEstudiantes(vector<estudiante>& Estudiantes){
	for (int i=0; i<Estudiantes.size(); i++){
		cout<<"\n~~~~Estudiante "<<i+1<<"~~~~~"<<endl; 
		mostrarEstudiante(Estudiantes[i]); 
	}
}
 
estudiante buscarEstudiante(vector<estudiante>& Estudiantes){
	bool encontrado=false;
	int buscado; 
	cout<<"Ingrese el ID del estudiante: "; 
	cin>>buscado; 
	for (int i=0; i<Estudiantes.size(); i++){
		if (buscado==Estudiantes[i].ID){
			encontrado=true; 
			return Estudiantes[i]; 
		}
	}
	if (!encontrado){
		cout<<"estudiante no encontrado. \n"; 
	}
}

void actualizarEstuadiante(vector<estudiante>& Estudiantes){
	bool encontrado=false;
	int buscado; 
	cout<<"Ingrese el ID del estudiante: "; 
	cin>>buscado; 
	for (int i=0; i<Estudiantes.size(); i++){
		if (buscado==Estudiantes[i].ID){
			cout<<"ID: ";
			cin>>Estudiantes[i].ID; 
			cout<<"Nombres Completos: ";
			cin.ignore(); 
			getline(cin, Estudiantes[i].nombre); 
			cout<<"Carrera: ";
			getline(cin, Estudiantes[i].carrera);
			cout<<"Promedio academico: ";
			cin>>Estudiantes[i].promedio; 
			encontrado=true;
			cout<<"Estudiante actualizado exitosamente.\n"; 
			break; 
		}
	}
	if (!encontrado){
		cout<<"estudiante no encontrado. \n"; 
	}
}

void eliminarEstuadiante(vector<estudiante>& Estudiantes){
	bool encontrado=false;
	int buscado; 
	cout<<"Ingrese el ID del estudiante: "; 
	cin>>buscado; 
	for (int i=0; i<Estudiantes.size(); i++){
		if (buscado==Estudiantes[i].ID){
			encontrado=true; 
			Estudiantes.erase(Estudiantes.begin()+i); 
			cout<<"Esudiante eliminado exitosamente.\n"; 
		}
	}
	if (!encontrado){
		cout<<"estudiante no encontrado. \n"; 
	}
}

vector<estudiante> estudiantesAprobados(vector<estudiante>& Estudiantes){
	vector<estudiante> aprobados; 
	for (int i=0; i<Estudiantes.size(); i++){
		if (Estudiantes[i].promedio>=14.0){
			aprobados.push_back(Estudiantes[i]); 
		}
	}
	return aprobados; 	
}

int main(){
	vector<estudiante> aprobados;
	vector<estudiante> Estudiantes;
	estudiante encontrado; 
	int op; 
	do{
		menu(); 
		cin>>op; 
		switch (op) {
			case 0:
				cout<<"Saliendo..."; 
				break;						
			case 1:
				registrarEstudiante(Estudiantes); 
				break;
			case 2:
				mostrarEstudiantes(Estudiantes); 
				break;
			case 3:
				encontrado=buscarEstudiante(Estudiantes); 
				mostrarEstudiante(encontrado); 
				break;
			case 4:
				actualizarEstuadiante(Estudiantes); 
				break;
			case 5:
				eliminarEstuadiante(Estudiantes); 
				break;
			case 6:
				aprobados=estudiantesAprobados(Estudiantes); 			
				mostrarEstudiantes(aprobados); 
				break;												
			default:
				cout<<"Opcion invalida.\n"; 
				break;
		}
		
	}while (op!=0); 	
}


