#include <iostream>
#include <string>
using namespace std;

class Dipendente {
private:
    string nome;
    double stipendio;
public:
    Dipendente() {nome = "sconosciuto"; stipendio = 0;}
    Dipendente(string n) {nome = n; stipendio = 0;}
    Dipendente(string n, double s) {nome = n; stipendio = s;}
    ~Dipendente() {cout << "Dipendente " << nome << " eliminato." << endl;}
    void Stampa() {cout << nome << " - stipendio: " << stipendio << endl;}
};

int main() {
    Dipendente* team[4];
    team[0] = new Dipendente();
    team[1] = new Dipendente("Luca");
    team[2] = new Dipendente("Marta", 2500);
    team[3] = new Dipendente("Paolo", 3200.50);

    for (int i = 0; i < 4; i++) {
        team[i]->Stampa();
    }
    for (int i = 0; i < 4; i++) {
        delete team[i];
    }
}
