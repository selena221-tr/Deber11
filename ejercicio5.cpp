#include <iostream>
using namespace std; 

/*5)	Escribe una función que cuente cuántas palabras contiene una cadena.
 Considera que las palabras están separadas por espacios. Ejm: "El martes tengo prueba de programacion".*/

int contarPalabras(string f){
	size_t pos, palabras;
	palabras=0; 
	while (f.find(" ")!=string::npos){
		palabras +=1;
		pos=f.find(" "); 
		f=f.substr(pos+1); 
	} if (f!=""){
		palabras +=1; 
	}
	return palabras; 	
}



int main(){
	string frase; 
	cout<<"Ingrese una frase: "; 
	getline(cin, frase); 
	cout<<"El total de palabras en esta frase es: "<<contarPalabras(frase)<<" palabras"; 
	
}
