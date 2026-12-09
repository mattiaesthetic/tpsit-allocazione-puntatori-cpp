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
    //double ptrPrezzo;
    //Prodotto(double p) {ptrPrezzo = p;};
};

/*int main() {
    Prodotto p(10.00);
    double Prodotto::*ptrPrezzo = &Prodotto::ptrPrezzo;
    double prezzolocal = p.*ptrPrezzo;

    p.*ptrPrezzo = 55;
    p.prezzoNetto = prezzolocal;
    cout<<"netto: "<<p.prezzoNetto<<endl;

    double Prodotto::*prLordo = &Prodotto::prezzoLordo;
    double pippo = p.*prLordo;

    p.prezzoLordo = pippo;
    p.*prLordo = 20;
    cout<<"lordo: "<<p.prezzoLordo<<endl;
    cout<<"netto: "<<p.prezzoNetto<<endl;
}*/

int main() {
    Prodotto p;
    double Prodotto::*ptrPrezzo = &Prodotto::prezzoNetto;
    p.*ptrPrezzo = 10;
    cout<<"netto: "<<p.prezzoNetto<<endl;

    ptrPrezzo = &Prodotto::prezzoLordo;
    p.*ptrPrezzo = 20;
    cout<<"lordo: "<<p.prezzoLordo<<endl;
    cout<<"netto: "<<p.prezzoNetto<<endl;

    Prodotto* pdin = new Prodotto();
    double Prodotto::*ptrPrezzo2 = &Prodotto::prezzoLordo;
    pdin ->*ptrPrezzo2 = 30;
    cout<<"lordo: "<<pdin ->prezzoLordo<<endl;
    ptrPrezzo2 = &Prodotto::prezzoNetto;
    pdin ->*ptrPrezzo2 = 40;
    cout<<"netto: "<<pdin ->prezzoNetto<<endl;
    cout<<"lordo: "<<pdin ->prezzoLordo<<endl;
    delete pdin;
}