#include <iostream>
#include <string>
#include <cctype>
using namespace std; 

/*6)	Escriba una función que reciba una expresión matemática y 
separe sus componentes, por ejemplo al ingresar (2*3)-5=1 el resultado será :
Números: 2, 3, 5
Operadores: *, -
Otros: ( , )
*/

void componentes(string expresion){
	int pos, p1, p2; 
	pos=expresion.find('='); 
	expresion= expresion.substr(0, pos); 
	cout<<"Numeros: "; 
	for (char e : expresion){
		if (isdigit(e)){
			cout<<e<<" , "; 
			p1=expresion.find(e); 
			expresion.erase(p1,1); 		
		}
	}
	
	cout<<endl <<"Operadores: ";
	for (char i : expresion){
		if ((i=='*')||(i=='+')||(i=='/')||(i=='-')){
				p2=expresion.find(i); 
				cout<<i<<" , "; 
				expresion.erase(p2, 1); 
		}
	} 
	cout<<endl<<"Otros: "; 
	for (char n : expresion){
		cout<<n<<" , "; 
	}
	
}


int main(){
	string expresion; 
	cout<<"Ingrese una expresion matematica: "; 
	cin>>expresion; 
	componentes(expresion);
}
