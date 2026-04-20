#include "Credit.h"

Credit::Credit(double suma, int perioada)
    : suma(suma), perioada(perioada) {}

Credit::~Credit() {}

void Credit::afisare(ostream& out) const {
    out << "Suma: " << suma
        << " Perioada: " << perioada
        << " Dobanda: " << dobanda << "\n";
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