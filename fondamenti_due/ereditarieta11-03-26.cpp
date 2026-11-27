#include <iostream>
#include <string>
using namespace std;


class Persona{
    protected: //serve per far utilizzare alla classe figlio gli attributi del padre direttamente, altrimenti avremmo dovuto usare metodi pubblici
        string nome;
    public:
        Persona():nome(""){cout << "costr senza parametri";}
        Persona(const string& s):nome (s){cout << "costr ad 1 parametro";}
        const string& getNome() const {return nome;}
        void setNome(const string& n){nome = n;}
};

class Studente:public Persona{//cosi sta ereditando tutto quello che ha Persona. Lo studente È una persona.
    private:
        int matricola;
    public:
        int getMatricola() const{return matricola;}
        void setMatricola(int m){matricola = m;}
};
int main(){
    Persona P;
    Persona P2("Simona");

    cout << P.getNome() <<endl;
    cout << P2.getNome() << endl;

    Studente s;
    s.setNome("Giovanni");
    s.setMatricola(123456);
    cout << s.getNome() << " " << s.getMatricola() << endl;

    return 0;
}