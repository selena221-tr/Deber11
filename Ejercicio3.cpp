#include <iostream>
using namespace std; 

/*3)	En un tablero de 6x6, un barco enemigo de 3 casillas de largo ha sido colocado horizontalmente 
en una fila aleatoria. Tu programa debe generar este tablero ('~'?para el agua,?'B'?para el barco). Luego, pide al 
usuario que ingrese una coordenada (fila y columna) para disparar un torpedo. 
El programa debe validar si fue tocado el barco o no. */

void llenar(char matriz[6][6]){
	for (int i=0; i<6; i++){
		for(int j=0; j<6; j++){
			if (i==3 &&(j==1||j==2||j==3)){
				matriz[i][j]='B' ; 
			} else {
				matriz[i][j]='~'; 
			}
		}
		cout<<endl; 
	}
}

bool tocoBarcoEnemigo(char matriz[6][6], int uno, int dos){
	if (matriz[uno-1][dos-1]=='B'){
		return true; 
	} else {
		return false;  
	}
} 



int main(){
	int fila, columna; 
	char mar[6][6]; 
	cout<<"Elaborando mapa de enemigos..."; 
	llenar(mar); 
	cout<<"Ingrese una coordenada para disparar "<<endl; 
	cout<<"Fila: "; 
	cin>>fila;
	cout<<"Columna: "; 
	cin>>columna; 
	if (tocoBarcoEnemigo(mar, fila, columna)==true){
		cout<<"Ganaste. Enemigo destrozado"; 
	} else {
		cout<<"Fallaste. No has tocado al enemigo"; 
	} 	
}

