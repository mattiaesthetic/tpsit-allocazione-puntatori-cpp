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
        void Leggi(){cout<<id<<endl;}
};