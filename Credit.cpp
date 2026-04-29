#include "Credit.h"

Credit::Credit(double suma, int perioada) : suma(suma), dobanda(0), perioada(perioada) {}

Credit::~Credit() {}

void Credit::afisare(ostream& out) const {
    out << "Suma: " << suma
        << " | Perioada: " << perioada
        << " luni | Dobanda: " << dobanda << "%\n";
}

int Credit::getPerioada() const {
    return perioada;
}

double Credit::getSuma() const {
    return suma;
}

ostream& operator<<(ostream& out, const Credit& c) {
    c.afisare(out);
    return out;
}