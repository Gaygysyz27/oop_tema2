#include "CreditNevoiPersonale.h"
#include "Exceptii.h"

CreditNevoiPersonale::CreditNevoiPersonale(double suma, int perioada) : Credit(suma, perioada) {
    if(suma < 25000 || suma > 50000)
        throw ExceptieSuma();

    if(perioada == 6) dobanda = 14;
    else if(perioada == 12) dobanda = 12;
    else if(perioada == 24) dobanda = 11;
    else if(perioada == 36) dobanda = 10;
    else throw ExceptiePerioada();
}

double CreditNevoiPersonale::calculeazaRata() const {
    return suma * (1 + dobanda / 100) / perioada;
}

void CreditNevoiPersonale::afisare(ostream& out) const {
    out << "Credit nevoi personale | ";
    Credit::afisare(out);
}