#include "Banca.h"
using namespace std;

void Banca::adaugaClient(const Client& client) {
    clienti.push_back(client);
}

void Banca::afisare() const {
    if(clienti.empty()) {
        cout << "Nu exista clienti.\n";
        return;
    }

    for(const auto& client : clienti)
        client.afisare();
}

Client* Banca::gasesteClient(const string& nume) {
    for(auto& client : clienti)
        if(client.getNume() == nume)
            return &client;

    return nullptr;
}