#include <vector>
#include <list>
#include <cassert>
#include <iostream>
using namespace std;
template <typename T> // serve ad avere tipi diversi nello stesso vettore o per affidare ad una var un "non tipo"
//l'eredità multipla è concessa su c++. Ma fa davvero paura. Non usiamola. Per favore-
class queue:protected list<T> //cosi passiamo a priorityqueue gli attributi privati
{
    public:
        using list<T>::front; //prendi il metodo front di lista e inseriscilo nell'interfaccia pubblica
        using list<T>::back;
        using list<T>::empty; //non so perche senza ()
        using list<T>::size;
        void push(const T& x) {list<T>::push_back(x);} //usando il template, bisogna specificare da dove arriva la derivazione (in questo caso da list)
        //void push(const T& x) {this->push_back(x);} anche questa scrittura va bene
        void pop(const T& x) {list<T>::pop_front();}
};

template <typename T>
class priorityQueue: public queue<T>
{
    void push (const T& x){
        auto it=this->begin();
        while(it!=this->end() && *it >= x) //per via del FIFO, priorità a chi arriva per primo
            it++;
        this->insert(it,x);
    }
};
int main(){
    queue <int> q;
    
    q.push(3);
    q.push(5);
    q.push(7);

    while(!q.empty()){
    cout<<q.front()<<endl;
    q.pop();
    }

    priorityQueue<int> PQ;
    PQ.queue<int>::push(1);
    PQ.queue<int>::push(2);
    PQ.queue<int>::push(3);

    PQ.push(9);
    return 0;
}