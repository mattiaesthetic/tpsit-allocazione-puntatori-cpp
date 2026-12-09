/*Scrivi due funzioni globali int somma(int a, int b) e int moltiplica(int a, int b).
 *Crea una classe Calcolatrice che possiede un attributo privato di tipo
 *puntatore a funzione (int (*operazione)(int, int)). Implementa un metodo void setOperazione(...)
 *e un metodo int esegui(int x, int y) che invoca la funzione puntata.
 *Testa la classe allocandola dinamicamente e cambiando operazione a runtime.
*/

#include <iostream>
#include <string>
using namespace std;

int somma(int a, int b) {
    return a + b;
}

int moltiplicazione(int a, int b) {
    return a * b;
}

class Calcolatrice {
private:
    int (*operazione)(int a, int b);
public:
    void setOperazione(int (*op)(int, int)) {
        operazione = op;
    }
    int esegui(int x, int y) {
        return operazione(x, y);
    }
};

int main() {
    Calcolatrice *c = new Calcolatrice();
    cout<<"prova"<<endl;
    c ->setOperazione(somma);
    cout << "eseguo somma tra 3 e 4: "<< c -> esegui(3, 4) << endl;
    c -> setOperazione(moltiplicazione);
    cout << "eseguo moltiplicazione tra 3 e 4: "<< c -> esegui(3, 4) << endl;
    delete c;
}
