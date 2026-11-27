#ifndef POLIGONO_HPP
#define POLIGONO_HPP

#include <iostream>
using namespace std;

class Poligono {
    friend ostream& operator<<(ostream& os, const Poligono& p);

private:
    double* lati;
    int numLati;

public:
    Poligono();
    Poligono(const double* arrayLati, int n);
    Poligono(const Poligono& other);
    ~Poligono();

    int getNumLati() const;
    void setLati(const double* arrayLati, int n);

    double calcolaPerimetro() const;
    bool isRegolare() const;
};

#endif