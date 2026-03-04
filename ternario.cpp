#include <iostream>
using namespace std;

int main(){
	
	int idade;
	
	cout << "Digite sua idade: ";
	cin >> idade;
	
	string checar_idade = (idade >=18) ? "Maior" : "Menor";
	
	cout << "Tem a idade " << idade  <<" e " << checar_idade << endl; 
	
}
