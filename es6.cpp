#include <iostream>
#include <string>
using namespace std;

class Motore {
private:
    int cilindrata;
public:
    Motore(int c) {cilindrata = c; cout << "Costruttore Motore (" << cilindrata << "cc)" << endl;}
    ~Motore() {cout << "Distruttore Motore (" << cilindrata << "cc)" << endl;}
};

class Automobile {
private:
    string modello;
    Motore* m;
public:
    Automobile(string mod, int cilindrata) {
        modello = mod;
        m = new Motore(cilindrata);
        cout << "Costruttore Automobile (" << modello << ")" << endl;
    }
    ~Automobile() {
        cout << "Distruttore Automobile (" << modello << ")" << endl;
        delete m;
    }
};

int main() {
    Automobile* autoPtr = new Automobile("Panda", 1200);
    delete autoPtr;
}