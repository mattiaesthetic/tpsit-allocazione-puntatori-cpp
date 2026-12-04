/*Chiedi all'utente un numero intero N a runtime.
 *Alloca dinamicamente un array di N puntatori a oggetti di tipo Libro (Libro** libreria = new Libro*[N]).
 *Popola ogni cella allocando un nuovo oggetto Libro.
 *Stampa i titoli e poi esegui la pulizia della memoria nel corretto ordine inverso:
 *prima dealloca ogni singolo Libro* con delete, e infine dealloca l'array di puntatori con delete[].
*/

#include <iostream>
using namespace std;
class Libro {
    private:
    string titolo;
    public:
    Libro(string t) {titolo = t;};
    ~Libro(){cout<<"Libro "<<titolo<<" eliminato."<<endl;};
    void Stampa(){cout<<titolo<<endl;}
};

int main() {
    int n;
    cout<<"scegli numero"<<endl;
    cin>>n;

    Libro** libreria = new Libro*[n];
    for (int i = 0; i < n; i++) {
        libreria[i] = new Libro("titolo " + to_string(i));
        libreria[i]->Stampa();
    }
    for (int i = n-1; i >= 0; i--) {
        delete libreria[i];
    }
    delete[] libreria;
}
