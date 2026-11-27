#include "Poligono.hpp"

// 1. Costruttore di default
Poligono::Poligono() : lati(nullptr), numLati(0) {}

// 2. Costruttore parametrico
Poligono::Poligono(const double* arrayLati, int n) : lati(nullptr), numLati(0) {
    setLati(arrayLati, n);
}

// 3. Costruttore di copia (Deep Copy)
Poligono::Poligono(const Poligono& other) : lati(nullptr), numLati(0) {
    setLati(other.lati, other.numLati);
}

// 4. Distruttore
Poligono::~Poligono() {
    delete[] lati;
}

// 5. Getter
int Poligono::getNumLati() const {
    return numLati;
}

// 6. Setter con validazione e gestione memoria
void Poligono::setLati(const double* arrayLati, int n) {
    if (this->lati == arrayLati) {
        return;
    }

    bool valido = (arrayLati != nullptr && n >= 3);
    for (int i = 0; valido && i < n; ++i) {
        if (arrayLati[i] <= 0) {
            valido = false;
        }
    }

    if (!valido) {
        delete[] lati;
        lati = nullptr;
        numLati = 0;
        return;
    }

    delete[] lati;
    numLati = n;
    lati = new double[numLati];
    for (int i = 0; i < numLati; ++i) {
        lati[i] = arrayLati[i];
    }
}

// 7. Calcolo del perimetro
double Poligono::calcolaPerimetro() const {
    if (lati == nullptr) {
        return 0.0;
    }
    double somma = 0.0;
    for (int i = 0; i < numLati; ++i) {
        somma += lati[i];
    }
    return somma;
}

// 8. Verifica poligono regolare
bool Poligono::isRegolare() const {
    if (lati == nullptr || numLati < 3) {
        return false;
    }
    for (int i = 1; i < numLati; ++i) {
        if (lati[i] != lati[0]) {
            return false;
        }
    }
    return true;
}

// 9. Overloading operatore di stampa
ostream& operator<<(ostream& os, const Poligono& p) {
    if (p.lati == nullptr) {
        os << "Poligono vuoto\n";
        return os;
    }
    os << "Poligono di " << p.numLati << " lati: ";
    for (int i = 0; i < p.numLati; ++i) {
        os << p.lati[i];
        if (i < p.numLati - 1) {
            os << ", ";
        }
    }
    os << "\n";
    return os;
}