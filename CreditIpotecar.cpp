#include "CreditIpotecar.h"
#include "Exceptii.h"

CreditIpotecar::CreditIpotecar(double suma, int perioada) : Credit(suma, perioada) {
    if(suma < 65000 || suma > 100000)
        throw ExceptieSuma();

    if(perioada == 6) dobanda = 10;
    else if(perioada == 12) dobanda = 8;
    else if(perioada == 24) dobanda = 7;
    else if(perioada == 36) dobanda = 6;
    else throw ExceptiePerioada();
}

double CreditIpotecar::calculeazaRata() const {
    return suma * (1 + dobanda / 100) / perioada;
}

void CreditIpotecar::afisare(ostream& out) const {
    out << "Credit ipotecar | ";
    Credit::afisare(out);
}