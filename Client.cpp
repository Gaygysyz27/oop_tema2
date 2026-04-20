#include "Client.h"
#include <iostream>

Client::Client(string nume) : nume(nume) {}

string Client::getNume() const {
    return nume;
}

void Client::adaugaCredit(shared_ptr<Credit> c) {
    credite.push_back(c);
}

void Client::afisare() const {
    cout << "Client: " << nume << "\n";
    for(auto &c : credite)
        cout << *c;
}

double Client::calculeazaTotalRata() const {
    double total = 0;

    for(auto &c : credite)
        total += c->calculeazaRata();

    return total;
}

double Client::calculeazaTotalRambursat() const {
    double total = 0;

    for(auto &c : credite) {
        double rata = c->calculeazaRata();
        int perioada = c->getPerioada();

        total += rata * perioada;
    }

    return total;
}