#include "CreditAuto.h"
#include "Exceptii.h"

CreditAuto::CreditAuto(double suma, int perioada) : Credit(suma, perioada) {
    if(suma < 30000 || suma > 75000)
        throw ExceptieSuma();

    if(perioada == 6) dobanda = 12;
    else if(perioada == 12) dobanda = 10;
    else if(perioada == 24) dobanda = 9;
    else if(perioada == 36) dobanda = 8;
    else throw ExceptiePerioada();
}

double CreditAuto::calculeazaRata() const {
    return suma * (1 + dobanda / 100) / perioada;
}

void CreditAuto::afisare(ostream& out) const {
    out << "Credit auto | ";
    Credit::afisare(out);
}