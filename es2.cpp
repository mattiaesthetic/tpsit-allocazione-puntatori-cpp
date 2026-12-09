/*Definisci una classe Prodotto con due attributi pubblici: double prezzoNetto e double prezzoLordo.
 * Nel main, crea un'istanza di Prodotto e dichiara un puntatore a membro (double Prodotto::*ptrPrezzo).
 * Usa questo puntatore per assegnare prima un valore a prezzoNetto e poi,
 * riassegnando il puntatore, a prezzoLordo. Ripeti l'operazione utilizzando un oggetto Prodotto
 * allocato dinamicamente (combinando l'operatore ->*) e ricorda di deallocarlo.
*/

#include <iostream>
using namespace std;

class Prodotto {
    public:
    double prezzoNetto;
    double prezzoLordo;
    double ptrPrezzo;
};

int main() {
    Prodotto p;
    double Prodotto::*ptrPrezzo;
    ptrPrezzo = &Prodotto::prezzoNetto;
    ptrPrezzo = &Prodotto::prezzoLordo;
    Prodotto* p2 = new Prodotto();
    Prodotto* p3 = new Prodotto();
}