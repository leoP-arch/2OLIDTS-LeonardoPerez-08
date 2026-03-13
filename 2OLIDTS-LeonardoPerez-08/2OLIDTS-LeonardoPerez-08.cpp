#include <iostream>
#include <vector>
#include <string>
using namespace std;
/*
int main() {

	const int capacidad = 5; 
	vector<int>elementos(capacidad);
	int cima = -1;
	printf("ingrese el elemento de la pila (-1 termina el codigo) \n");
	int x = 0;
	const int CLAVE = -1;
	while (x != CLAVE) {
		string entrada;
		cin >> entrada;
		//scanf("%s", &entrada);
		try{
			x = stoi(entrada);
			cout << x << endl;
			if (cima < capacidad - 1) {
				cima++;
				elementos[cima] = x;
			}
			else {
				cout << "la pila esta llena" << endl;
				break;
			}
		}
		catch(const invalid_argument&) {
			cout << "entrada no valida\n" << endl;
			printf("entrada no valida\n");
		}
	}
	if (cima >= 0) {
		cout << "los elementos en la pila son: \n " << endl;
		while (cima >= 0) {
			x = elementos[cima];
			cima--;
			cout << x << endl;
		}
	}
	else {
		cout << "la pila esta vacia \n" << endl;
	}
return 0;
}
*/

const int capacidad = 5;

int ingresar_valores(vector<int>& elementos) {
	int CLAVE = -1;
	int cima = - 1;
	int x = 0;
	while (x != CLAVE) {
		string entrada;
		cin >> entrada;
		try {
			x = stoi(entrada);
			if (cima < capacidad - 1) {
				cima++;
				elementos[cima] = x;
			}
			else {
				cout << "la pila esta llena" << endl;
				break;
			}
		}
		catch (const invalid_argument&) {
			cout << "entrada no valida\n" << endl;
		}
	}
	return cima;
} 
void imprimir_valores(vector<int>& elementos, int cima) {
	int xx = 0;
	if (cima >= 0) {
		cout << "los elementos en la pila son: \n" << endl;
		while (cima >= 0) {
			xx = elementos[cima];
			cout << xx << endl;
			cima--;
		}
	}
	else {
		cout << "la pila esta vacia  \n" << endl;
	}
}
int main() {
	vector<int>elementos(capacidad);

	cout << "ingrese el elemento de la pila (-1 termina el codigo)\n" << endl;
	int cima = ingresar_valores(elementos);
	cout << cima << endl;
	imprimir_valores(elementos, cima);
	return 0;
}