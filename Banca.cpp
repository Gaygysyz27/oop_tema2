#include "Banca.h"
#include <iostream>

void Banca::adaugaClient(const Client& c) {
    clienti.push_back(c);
}

void Banca::afisare() const {
    for(const auto &c : clienti)
        c.afisare();
}

Client* Banca::gasesteClient(const string& nume) {
    for(auto &c : clienti)
        if(c.getNume() == nume)
            return &c;
    return nullptr;
}