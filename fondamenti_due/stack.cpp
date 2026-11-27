#include <vector>
#include <cassert>
#include <iostream>
using namespace std;
template <typename T> // serve ad avere tipi diversi nello stesso vettore o per affidare ad una var un "non tipo"

class stack //:private vector //se scriviamo qui private vector, lo stack eredita la classe vector.
{
    private:
        vector<T> S; // non abbiamo bisogno di size perché fa tutto il Vector.
        // avendo scritto "class stack:private vector", non abbiamo bisogno di scrivere vector<t> s.
    public:
        void push(const T& x){S.push_back(x);} //riceve un elemento T per valore
        void pop(){
                    assert (!S.empty()); //assert ti esce dal programma prima che vada in errore!
                    S.pop_back(); //elimina l'ultimo elemento
        }
        T& top() //restituisce l'ultimo elemento tramite back, ma lo stiamo implementando come stack
        {
            return S.back(); // restituisce un riferimento, ultimo elemento di S
        }
        bool empty() {return S.empty();}
        unsigned size(){return S.size();}
};
//Lo stack differisce dal VECTOR. Non ha tutti i metodi di Vector.

int main(){
    stack <int> st;
    st.push(3);
    st.push(5);
    st.push(7);

    while(!st.empty()){
    cout<<st.top()<<endl;
    st.pop();
    }
    //questo per mostrare l'ultimo elemento nello stack, eliminarlo, e ripetere fino a che st non è vuoto.
    return 0;
}