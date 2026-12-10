#include <iostream>
using namespace std;

class Buffer {
    private:
        int* dati;
        int dim;
    public:
        Buffer(int d) {
            dim = d;
            dati = new int[dim];
            for (int i = 0; i < dim; i++) dati[i] = 0;
            cout << "  Buffer allocato (" << dim << " int)" << endl;
        }
        ~Buffer() {
            delete[] dati;
            cout << "  Buffer deallocato (" << dim << " int)" << endl;
        }
};

void stampaCompletato(int p) {cout << "  Task completato con priorita " << p << endl;}
void allarmeAlta(int p) {cout << "  [ALTA] Task urgente completato, priorita " << p << endl;}

class Task {
    private:
        Buffer* buf;
    public:
        int priorita;
        void (*onComplete)(int);

        Task(int p) {
            priorita = p;
            buf = new Buffer(8);
            onComplete = stampaCompletato;
        }
        Task(int p, int dimBuffer, void (*cb)(int)) {
            priorita = p;
            buf = new Buffer(dimBuffer);
            onComplete = cb;
        }
        ~Task() {
            cout << " Task (priorita " << priorita << ") distrutto" << endl;
            delete buf;
        }
};

class Scheduler {
    private:
        Task** coda;
        int maxTasks;
        int nTasks;
    public:
        Scheduler(int max) {
            maxTasks = max;
            nTasks = 0;
            coda = new Task*[maxTasks];
        }
        ~Scheduler() {
            cout << "Distruzione Scheduler:" << endl;
            for (int i = 0; i < nTasks; i++) {
                delete coda[i];
            }
            delete[] coda;
        }
        bool aggiungi(Task* t) {
            if (nTasks >= maxTasks) {
                cout << "Coda piena!" << endl;
                delete t;
                return false;
            }
            coda[nTasks++] = t;
            return true;
        }
        void esegui() {
            int Task::*ptrPriorita = &Task::priorita;
            for (int i = 0; i < nTasks; i++) {
                cout << "Eseguo task " << i << ":" << endl;
                if (coda[i]->onComplete != nullptr) {
                    coda[i]->onComplete(coda[i]->*ptrPriorita);
                }
            }
        }
};

int main() {
    Scheduler* s = new Scheduler(3);
    s->aggiungi(new Task(1));
    s->aggiungi(new Task(5, 16, allarmeAlta));
    s->aggiungi(new Task(3, 4, stampaCompletato));
    s->aggiungi(new Task(9));

    s->esegui();
    delete s;
}
