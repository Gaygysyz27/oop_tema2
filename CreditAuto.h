#pragma once
#include "Credit.h"

class CreditAuto : public Credit {
public:
    CreditAuto(double suma, int perioada);
    double calculeazaRata() const override;
    void afisare(ostream& out) const override;
};