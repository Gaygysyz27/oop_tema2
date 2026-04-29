#include <iostream>
#include <fstream>
#include <sstream>
#include <memory>
#include <limits>
#include "Banca.h"
#include "CreditAuto.h"
#include "CreditIpotecar.h"
#include "CreditNevoiPersonale.h"
#include "Exceptii.h"

using namespace std;

shared_ptr<Credit> creeazaCredit(const string& tip, double suma, int perioada) {
    if(tip == "auto")
        return make_shared<CreditAuto>(suma, perioada);

    if(tip == "ipotecar")
        return make_shared<CreditIpotecar>(suma, perioada);

    if(tip == "nevoi")
        return make_shared<CreditNevoiPersonale>(suma, perioada);

    throw ExceptieTip();
}

string tipDinOptiune(int opt) {
    if(opt == 1) return "auto";
    if(opt == 2) return "ipotecar";
    if(opt == 3) return "nevoi";
    throw ExceptieTip();
}

void citesteDinFisier(Banca& banca) {
    ifstream fin("../date.txt");

    if(!fin) {
        ofstream creare("date.txt", ios::app);
        creare.close();
        cout << "Fisierul date.txt a fost creat automat.\n";
        return;
    }

    string linie;

    while(getline(fin, linie)) {
        if(linie.empty())
            continue;

        stringstream ss(linie);
        string nume, tip, sumaText, perioadaText;

        getline(ss, nume, ';');
        getline(ss, tip, ';');
        getline(ss, sumaText, ';');
        getline(ss, perioadaText, ';');

        try {
            double suma = stod(sumaText);
            int perioada = stoi(perioadaText);

            Client client(nume);
            client.adaugaCredit(creeazaCredit(tip, suma, perioada));
            banca.adaugaClient(client);
        }
        catch(exception&) {
            cout << "Linie invalida ignorata: " << linie << "\n";
        }
    }
}

void salveazaClientInFisier(const string& nume, const string& tip, double suma, int perioada) {
    ofstream fout("date.txt", ios::app);
    fout << nume << ";" << tip << ";" << suma << ";" << perioada << "\n";
}

void adaugaClientManual(Banca& banca) {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    string nume;
    cout << "Nume client: ";
    getline(cin, nume);

    int optTip;
    cout << "1-auto 2-ipotecar 3-nevoi: ";
    cin >> optTip;

    double suma;
    cout << "Suma: ";
    cin >> suma;

    int perioada;
    cout << "Perioada (6/12/24/36): ";
    cin >> perioada;

    try {
        string tip = tipDinOptiune(optTip);

        Client client(nume);
        client.adaugaCredit(creeazaCredit(tip, suma, perioada));

        banca.adaugaClient(client);
        salveazaClientInFisier(nume, tip, suma, perioada);

        cout << "Client adaugat si salvat in date.txt.\n";
    }
    catch(exception& e) {
        cout << "Eroare: " << e.what() << "\n";
    }
}

void calculeazaPentruClient(Banca& banca) {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    string nume;
    cout << "Nume client: ";
    getline(cin, nume);

    Client* client = banca.gasesteClient(nume);

    if(client) {
        cout << "Rata lunara totala: " << client->calculeazaTotalRata() << "\n";
        cout << "Total de rambursat: " << client->calculeazaTotalRambursat() << "\n";
    }
    else {
        cout << "Client inexistent.\n";
    }
}

int main() {
    Banca banca;
    citesteDinFisier(banca);

    int opt;

    do {
        cout << "\n1. Afisare clienti\n";
        cout << "2. Adauga client\n";
        cout << "3. Calculeaza rate\n";
        cout << "0. Iesire\n";
        cout << "Alege: ";
        cin >> opt;

        if(cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Optiune invalida.\n";
            continue;
        }

        if(opt == 1)
            banca.afisare();
        else if(opt == 2)
            adaugaClientManual(banca);
        else if(opt == 3)
            calculeazaPentruClient(banca);
        else if(opt != 0)
            cout << "Optiune invalida.\n";

    } while(opt != 0);

    return 0;
}