#include <iostream>
using namespace std; 

/*La máquina produce tabletas de chocolate de 4x6. 
Cada celda de la matriz representa un trozo de chocolate y puede tener un número del 1 al 9, 
que indica su nivel de dulzura. Tu programa debe pedir al usuario que llene 
la matriz con los niveles de dulzura y luego calcular y mostrar cuál es el nivel de dulzura promedio de toda la tableta.*/

void mostrarTableta( int a, int b){
	for (int i=0; i<4; i++){
		for (int j=0; j<6; j++){
			if ((a==i)&& (b==j)){
				cout<<"X"<<" ";	 
			} else {
				cout<<"O"<<" "; 
			}
		}
		cout<<endl; 
	}
		
}



void dulzura(int matriz[4][6]){
	for (int i=0; i<4; i++){
		for (int j=0; j<6; j++){
			cout<<"Ingrese el nivel de dulzura del trozo marcado con X: \n";
			mostrarTableta(matriz, i, j); 
			cout<<"Dulzura: "; 
			cin>>matriz[i][j];  
		}
	}	
}

float promedioDulzura(int matriz[4][6]){
	float promedio; 
	float suma=0; 
	for (int i=0; i<4; i++){
		for (int j=0; j<6; j++){
			suma = suma + matriz[i][j]; 			
		}
	}	
	promedio= suma/24; 
	return promedio; 
}




int main(){
	int tableta[4][6]={
		{0,0,0,0,0,0},
		{0,0,0,0,0,0},
		{0,0,0,0,0,0},
		{0,0,0,0,0,0},	
	};
	dulzura(tableta); 
	cout<<"El promedio de dulzura es: "<<promedioDulzura(tableta); 
 
}


