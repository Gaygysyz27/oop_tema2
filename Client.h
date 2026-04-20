#pragma once
#include <vector>
#include <memory>
#include <string>
#include "Credit.h"

using namespace std;

class Client {
    string nume;
    vector<shared_ptr<Credit>> credite;

public:
    Client(string nume);

    string getNume() const;
    void adaugaCredit(shared_ptr<Credit> c);
    void afisare() const;

    double calculeazaTotalRata() const;
    double calculeazaTotalRambursat() const;
};