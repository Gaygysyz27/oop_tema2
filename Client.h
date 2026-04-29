#pragma once
#include <string>
#include <vector>
#include <memory>
#include "Credit.h"
using namespace std;

class Client {
    string nume;
    vector<shared_ptr<Credit>> credite;

public:
    explicit Client(const string& nume);

    string getNume() const;
    void adaugaCredit(shared_ptr<Credit> credit);

    void afisare() const;
    double calculeazaTotalRata() const;
    double calculeazaTotalRambursat() const;
};