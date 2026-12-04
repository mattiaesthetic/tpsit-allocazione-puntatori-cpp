/*
*Realizza una classe Connessione con tre costruttori:
*Costruttore di default (imposta IP a "127.0.0.1" e porta a 80).
*Costruttore con un parametro string ip (porta di default 8080).
*Costruttore con due parametri (string ip, int porta).
*Alloca dinamicamente tre oggetti Connessione usando rispettivamente tutti e tre i costruttori.
*Stampa lo stato di ciascuna connessione e dealloca tutti e tre i puntatori,
*verificando nel distruttore quale IP viene disconnesso.
*/

#include <iostream>
#include <string>
using namespace std;

class Connessione {
    private:
        string ip;
        int porta;
    public:
        Connessione() {ip = "127.0.0.1"; porta = 80;}
        Connessione(string i) {ip = i; porta = 8080;}
        Connessione(string y, int p) {ip = y; porta = p;}
        ~Connessione() {cout << "rimosso " <<ip<<" in porta "<<porta<<"."<< endl;}
        void Stampa(){cout<<ip<<" "<<porta<<endl;}
};

int main() {
    Connessione* c1 = new Connessione();
    Connessione* c2 = new Connessione("192.168.0.1");
    Connessione* c3 = new Connessione("192.168.0.2", 9000);

    c1->Stampa();
    c2->Stampa();
    c3->Stampa();

    delete c1;
    delete c2;
    delete c3;
}
