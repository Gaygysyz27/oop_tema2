#pragma once
#include <vector>
#include <string>
#include "Client.h"
using namespace std;

class Banca {
    vector<Client> clienti;

public:
    void adaugaClient(const Client& client);
    void afisare() const;
    Client* gasesteClient(const string& nume);
};