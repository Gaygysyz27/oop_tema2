#pragma once
#include <vector>
#include "Client.h"

using namespace std;

class Banca {
    vector<Client> clienti;

public:
    void adaugaClient(const Client& c);
    void afisare() const;
    Client* gasesteClient(const string& nume);
};