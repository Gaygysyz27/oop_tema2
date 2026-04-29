#pragma once
#include "Credit.h"

class CreditIpotecar : public Credit {
public:
    CreditIpotecar(double suma, int perioada);
    double calculeazaRata() const override;
    void afisare(ostream& out) const override;
};