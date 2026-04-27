#include <iostream>
#include "Persona.h"
using namespace std;

template<typename T>
T maximo(T a, T b);


template<typename T>
T minimo(T a, T b);


int main() {
    Persona p1("Ana", 20, 50);
    Persona p2("Luis",25 ,70 );

    if (p1<p2) {
        cout <<"If Statement normal: El menor es: " << p1.mostrar() << endl;
    }

    Persona mayor = maximo(p1,p2);
    cout <<"El mayor es: " << mayor.mostrar() << endl;

    Persona menor = minimo(p1,p2);
    cout <<"El menor es: " << menor.mostrar() << endl;

}


template<typename T>
T maximo(T a, T b) {

    return a > b ? a : b;

};

template<typename T>
T minimo(T a, T b) {

    return a < b ? a : b;

};