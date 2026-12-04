/*Crea una classe Sensore con un attributo privato int id e un metodo void leggi().
 *Nel main, dichiara un oggetto sullo stack e un puntatore a Sensore.
 *Prima fai puntare il puntatore all'oggetto sullo stack e chiama leggi() tramite l'operatore freccia (->).
 *Successivamente, alloca dinamicamente un secondo Sensore sull'heap con new,
 *invoca leggi() e libera correttamente la memoria con delete,
 *assicurandoti che il distruttore stampi un messaggio di conferma.
*/
#include <iostream>
using namespace std;

class Sensore {
    private:
        int id;
    public:
        Sensore(int i) {id = i;}
        ~Sensore() {cout << "messaggio di conferma." << endl;}
        void Leggi(){cout<<id<<endl;}
};

int main() {
    Sensore s1(10);
    s1.Leggi();
    Sensore* s2 = &s1;
    s2 -> Leggi();
    Sensore* s3 = new Sensore(30);
    s3 -> Leggi();
    delete s3;
}