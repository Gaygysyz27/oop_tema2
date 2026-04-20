#include <iostream>
#include <fstream>
#include <memory>
#include "Banca.h"
#include "CreditAuto.h"
#include "CreditIpotecar.h"
#include "CreditNevoiPersonale.h"
#include "Exceptii.h"

using namespace std;

int main() {
    Banca banca;

    ifstream fin("date.txt");

    if(!fin) {
        ofstream creare("date.txt");
        creare.close();
        cout << "Fisier date.txt creat automat.\n";
    }
    else {
        string nume, tip;
        double suma;
        int perioada;

        while(fin >> nume >> tip >> suma >> perioada) {
            Client c(nume);
            shared_ptr<Credit> credit;

            if(tip == "auto")
                credit = make_shared<CreditAuto>(suma, perioada);
            else if(tip == "ipotecar")
                credit = make_shared<CreditIpotecar>(suma, perioada);
            else if(tip == "nevoi")
                credit = make_shared<CreditNevoiPersonale>(suma, perioada);
            else
                continue;

            c.adaugaCredit(credit);
            banca.adaugaClient(c);
        }
    }

    string nume, tip;
    double suma;
    int perioada;

    while(fin >> nume >> tip >> suma >> perioada) {
        Client c(nume);
        shared_ptr<Credit> credit;

        if(tip == "auto")
            credit = make_shared<CreditAuto>(suma, perioada);
        else if(tip == "ipotecar")
            credit = make_shared<CreditIpotecar>(suma, perioada);
        else if(tip == "nevoi")
            credit = make_shared<CreditNevoiPersonale>(suma, perioada);

        c.adaugaCredit(credit);
        banca.adaugaClient(c);
    }

    int opt;

    do {
        cout << "\n1. Afisare clienti\n";
        cout << "2. Adauga client\n";
        cout << "3. Calculeaza rate\n";
        cout << "0. Iesire\n";
        cout << "Alege: ";
        cin >> opt;

        if(opt == 1) {
            banca.afisare();
        }

        else if(opt == 2) {
            string nume;
            cout << "Nume: ";
            cin >> nume;

            Client c(nume);

            int tipC;
            cout << "1-auto 2-ipotecar 3-nevoi: ";
            cin >> tipC;

            double suma;
            int perioada;

            cout << "Suma: ";
            cin >> suma;

            cout << "Perioada (6/12/24/36): ";
            cin >> perioada;

            shared_ptr<Credit> credit;

            try {
                if(tipC == 1)
                    credit = make_shared<CreditAuto>(suma, perioada);
                else if(tipC == 2)
                    credit = make_shared<CreditIpotecar>(suma, perioada);
                else if(tipC == 3)
                    credit = make_shared<CreditNevoiPersonale>(suma, perioada);
                else
                    throw ExceptieTip();

                c.adaugaCredit(credit);
                banca.adaugaClient(c);

                cout << "Client adaugat\n";

            } catch(exception &e) {
                cout << "Eroare: " << e.what() << "\n";
            }
        }

        else if(opt == 3) {
            string nume;
            cout << "Nume client: ";
            cin >> nume;

            Client* c = banca.gasesteClient(nume);

            if(c) {
                cout << "Rata lunara totala: " << c->calculeazaTotalRata() << "\n";
                cout << "Total de rambursat: " << c->calculeazaTotalRambursat() << "\n";
            }
            else
                cout << "Client inexistent\n";
        }

    } while(opt != 0);

    return 0;
}