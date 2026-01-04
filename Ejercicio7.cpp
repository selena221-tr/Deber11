#include <iostream>
#include <string>
#include <cctype>
using namespace std; 

/*7)	Luego de una pericia informática, se han extraído los chats de whatsapp de 
tu expareja, mismos que vienen en un arreglo con el siguiente formato: 
Debes extraer las partes de cada mensaje (hora, usuario, mensaje) y presentarlo en 
3 arreglos diferentes , adicional mostrar un reporte de  cuántos mensajes 
ha enviado Roberto y Belen en total. Necesitaras usar find() y substr().
*/

void almacenar(string chat [], string horas[6]){
	size_t pos=-1;  
	for (int i=0; i<6; i++){
		pos = chat[i].find("//"); 
		horas[i] = chat[i].substr(0,pos); 
		chat[i]=chat[i].substr(pos+2);  	
	}
}

void informe(string usuarios[]){
	int ex=0; 
	int am=0; 
	for (int i=0; i<6; i++){
		if (usuarios[i]=="Roberto"){
			ex +=1; 
		} else {
			am +=1; 
		}
	}
	cout<<"Roberto envio: "<<ex<<" mensajes."<<endl; 
	cout<<"Belen envio: "<<am<<" mensajes."<<endl; 
}

void recorrer(string arreglo[]){
	for (int i=0; i<6; i++){
		cout<<arreglo[i]<<endl; 
	}
}


int main(){
	string horas[6]; 
	string usuarios[6]; 
	string mensajes[6]; 
	
	string chat[] = {
	    "08:15//Roberto//Hola perdida, ¿como estas?",
	    "08:17//Belen//Bien, gracias. ¿Y tu?",
	    "08:20//Roberto//Aqui pensandote. ¿Quieres salir al cine hoy?",
	    "08:21//Belen//Tu novia, ¿si te da permiso?",
		"08:22//Roberto//Cual novia?. Es una amiga nomas",
		"08:23//Roberto//mejor tu pide permiso a tu novio?",
	}; 
	almacenar(chat, horas); 
	almacenar(chat, usuarios); 
	almacenar(chat, mensajes); 
	cout<<"\nHoras: "<<endl; 
	recorrer(horas); 
	cout<<"\nUsuarios: "<<endl; 
	recorrer(usuarios);
	cout<<"\nMensajes: "<<endl; 
	recorrer(mensajes);
	cout<<"\n------INFORME----------"<<endl; 
	informe(usuarios); 		
	
}




