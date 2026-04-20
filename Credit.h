#pragma once
#include <iostream>

using namespace std;

class Credit {
protected:
    double suma;
    double dobanda;
    int perioada;

public:
    Credit(double suma, int perioada);
    virtual ~Credit();

    virtual double calculeazaRata() const = 0;
    virtual void afisare(ostream& out) const;

    int getPerioada() const;
    double getSuma() const;

    friend ostream& operator<<(ostream& out, const Credit& c);
};