#include <iostream>
#include <string>
using namespace std;

class Animale{
    private:
        string nome;
    public:
        Animale(const string& n):nome(n){cout << "costruttore di animale" << endl;}
        void faiIlVerso(){cout << "non so che verso faccio" << endl;}
        const string& getNome()const {return nome;}
        virtual string getTipo()const{ return "animale";}
        //virtual string ... binding dinamico, polimorfismo. senza, darebbe solo animale, invece in base al puntatore ti restituisce animale cane o gatto


};

class Cane:public Animale{
    public:
        Cane(const string& n):Animale(n){cout << "costruttore di cane" << endl;}
        void faiIlVerso(){cout << "bau bau" << endl;}
        string getTipo()const{ return "cane";}
        //virtual string ... binding dinamico, polimorfismo
};

class Gatto:public Animale{
    public:
        Gatto(const string& n):Animale(n){cout << "costruttore di gatto" << endl;}
        void faiIlVerso(){cout << "miao" << endl;}
        string getTipo()const{return "gatto";}

};

int main(){
    Cane c("cane");
    Gatto g("gatto");
    Cane *pc=&c;
    pc -> faiIlVerso();
    //c = a non si può fare, impossibile assegnare un figlio a un padre.
    Animale a = c;
    a.faiIlVerso();
    cout<<a.getNome()<<endl;

    Animale *paa=&a;
    Animale *pac=&c;
    Animale *pag=&g;

    cout << paa -> getTipo() << endl;
    cout << pac -> getTipo() << endl;
    cout << pag -> getTipo() << endl;
    //*pc = &a; i puntatori della classe figlio non possono puntare a celle di classe padre
    //pc = pa; non si può fare nemmeno per lo stesso motivo

    //C.Animale::faiIlVerso();
}