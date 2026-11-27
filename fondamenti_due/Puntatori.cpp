#include <iostream>
using namespace std;

int main(){
    int a = 5;
    // int* p = &a; è un errore. i puntatori NON puntano a variabili ma a celle
    int* p = &a;
    cout << "Cella di memoria di a = " << &a << endl;
    cout << "Cella di memoria puntata da p = " << p << endl;
    cout << "Numero intero contenuto nella cella puntata da p = " << *p <<endl;

}