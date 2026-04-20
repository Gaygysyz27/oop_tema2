#pragma once
#include <exception>
#include <string>

using namespace std;

class Exceptie : public exception {
    string mesaj;
public:
    Exceptie(string m) : mesaj(m) {}
    const char* what() const noexcept override {
        return mesaj.c_str();
    }
};

class ExceptieSuma : public Exceptie {
public:
    ExceptieSuma() : Exceptie("Suma invalida") {}
};

class ExceptiePerioada : public Exceptie {
public:
    ExceptiePerioada() : Exceptie("Perioada invalida") {}
};

class ExceptieTip : public Exceptie {
public:
    ExceptieTip() : Exceptie("Tip invalid") {}
};