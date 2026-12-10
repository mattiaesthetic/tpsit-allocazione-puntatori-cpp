#include <iostream>
#include <string>
using namespace std;

class Studente {
public:
    string nome;
    double votoScritto;
    double votoOrale;
    double votoProgetto;
    Studente(string n, double s, double o, double p) {
        nome = n; votoScritto = s; votoOrale = o; votoProgetto = p;
    }
};

bool isSufficiente(double v) {return v >= 18;}
bool isEccellente(double v) {return v >= 28;}

void analizzaStudenti(Studente** classe, int size, double Studente::*campoDaValutare, bool (*criterio)(double)) {
    for (int i = 0; i < size; i++) {
        double voto = classe[i]->*campoDaValutare;
        if (criterio(voto)) {
            cout << classe[i]->nome << " (" << voto << ")" << endl;
        }
    }
}

int main() {
    int n = 4;
    Studente** classe = new Studente*[n];
    classe[0] = new Studente("Anna", 30, 28, 25);
    classe[1] = new Studente("Bruno", 17, 20, 29);
    classe[2] = new Studente("Chiara", 22, 15, 30);
    classe[3] = new Studente("Dario", 18, 29, 16);

    cout << "Sufficienti allo scritto:" << endl;
    analizzaStudenti(classe, n, &Studente::votoScritto, isSufficiente);

    cout << "Eccellenti all'orale:" << endl;
    analizzaStudenti(classe, n, &Studente::votoOrale, isEccellente);

    cout << "Eccellenti nel progetto:" << endl;
    analizzaStudenti(classe, n, &Studente::votoProgetto, isEccellente);

    for (int i = 0; i < n; i++) {
        delete classe[i];
    }
    delete[] classe;
}