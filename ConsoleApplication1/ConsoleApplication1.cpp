#include <iostream>
#include <string>
#include <thread>
using namespace std;

class perro {
private:
	string nombre;
	string raza;
public:
	perro(string nom, string raz) : nombre(nom), raza(raz) {}
	void ladrar() { cout << "correcto" << endl; }
	void mostrar() { cout << "El nombre del perro es: " << nombre << " y su raza es: " << raza << endl; }

};
int main() {
	string respuestanombre;
	string respuestaraza;
	string nomperro = "firulais";
	string razaperro = "chihuahua";
	perro miPerro(nomperro, razaperro);
	miPerro.mostrar();
	this_thread::sleep_for(chrono::seconds(3));
	printf("%c[2J", (char)27);
	cout << "Como se llama el perro?";
	getline(cin, respuestanombre);
	while (respuestanombre != nomperro) {
		cout << "intenta otra vez" << endl;
		getline(cin, respuestanombre);
	}
		miPerro.ladrar();
	cout << "Cual es la raza del perro?" << endl;
	getline(cin, respuestaraza);
	while (respuestaraza != razaperro) {
	cout<< "intenta otra vez"<< endl;
	getline(cin, respuestaraza);
	}
		miPerro.ladrar();
	return 0;


}
	