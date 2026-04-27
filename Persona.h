#include <iosfwd>
//
// Created by ESINF 2-004805 on 20/4/26.
//
#include <iostream>
#include <string>
#include <sstream>
using namespace std;
#ifndef PERSONA_H
#define PERSONA_H


class Persona {
private:
    string nombre;
    int edad;
    double peso;

public:
    Persona() {
        nombre = "";
        edad = 0;
        peso= 0;
    }

    Persona(string nombre, int edad,double peso) {
        this->nombre = nombre;
        this->edad = edad;
        this->peso = peso;
    }

    string mostrar() const {
        stringstream r;
        r << "Nombre: " << nombre << ", Edad: " << edad << endl;
        return r.str();
    }

    bool operator<(const Persona& otra)const {
        return edad < otra.edad;
    };
    bool operator>(const Persona& otra)const {
        return edad > otra.edad;
    };

};

#endif PERSONA_H