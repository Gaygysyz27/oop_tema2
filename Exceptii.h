#pragma once
#include <exception>
#include <string>
using namespace std;

class Exceptie : public exception {
    string mesaj;

public:
    explicit Exceptie(const string& mesaj) : mesaj(mesaj) {}

    const char* what() const noexcept override {
        return mesaj.c_str();
    }
};

class ExceptieSuma : public Exceptie {
public:
    ExceptieSuma() : Exceptie("Suma invalida pentru acest tip de credit") {}
};

class ExceptiePerioada : public Exceptie {
public:
    ExceptiePerioada() : Exceptie("Perioada invalida. Alegeti 6, 12, 24 sau 36 luni") {}
};

class ExceptieTip : public Exceptie {
public:
    ExceptieTip() : Exceptie("Tip invalid") {}
};