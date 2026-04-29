#include "Client.h"
#include <iostream>
using namespace std;

Client::Client(const string& nume) : nume(nume) {}

string Client::getNume() const {
    return nume;
}

void Client::adaugaCredit(shared_ptr<Credit> credit) {
    credite.push_back(credit);
}

void Client::afisare() const {
    cout << "\nClient: " << nume << "\n";

    for(const auto& credit : credite)
        cout << *credit;

    cout << "Rata lunara totala: " << calculeazaTotalRata() << "\n";
    cout << "Total de rambursat: " << calculeazaTotalRambursat() << "\n";
}

double Client::calculeazaTotalRata() const {
    double total = 0;

    for(const auto& credit : credite)
        total += credit->calculeazaRata();

    return total;
}

double Client::calculeazaTotalRambursat() const {
    double total = 0;

    for(const auto& credit : credite)
        total += credit->calculeazaRata() * credit->getPerioada();

    return total;
}