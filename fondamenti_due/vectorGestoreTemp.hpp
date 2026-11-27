#ifndef GESTORETEMPERATURE_H
#define GESTORETEMPERATURE_H

#include <iostream>
#include <vector>
using namespace std;

class VectorGestTemp{

    friend ostream& operator<<(ostream&,const VectorGestTemp&);

    private:
        vector<int> temperature;
    public:
        VectorGestTemp():temperature(){} //costruttore default, tramite vector creiamo un vettore vuoto
        VectorGestTemp (const VectorGestTemp& other):temperature(other.temperature){}; //passa per copia
        VectorGestTemp(const vector<int>& vett): temperature(vett){} //passa per riferimento

        const vector<int> getTemperature() const{return temperature;}

        void setTemperature(const vector<int>& t){temperature = t;} 
        void registraTemperatura(int t){temperature.push_back(t);}
        void modificaTemperatura(unsigned pos, int temp){
            if(pos > temperature.size()) 
                return ;
            temperature.at(pos) = temp;
        }
        void rimuoviTemperatura(){
            if (temperature.size() <= 0)
                return ;
            temperature.pop_back();
        }
};

#endif