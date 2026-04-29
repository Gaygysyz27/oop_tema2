#pragma once
#include "Credit.h"

class CreditNevoiPersonale : public Credit {
public:
    CreditNevoiPersonale(double suma, int perioada);
    double calculeazaRata() const override;
    void afisare(ostream& out) const override;
};