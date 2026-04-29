# Sistem de gestionare credite bancare

## Enunt
Aplicatia gestioneaza credite bancare pentru clienti. Datele pot fi citite din fisier, iar utilizatorul poate adauga clienti noi prin meniu. Pentru fiecare client se poate calcula rata lunara si suma totala de rambursat.

## Functionalitati
- citire clienti din fisier text
- creare automata fisier date.txt daca nu exista
- adaugare client din consola
- salvare client nou in date.txt
- afisare clienti
- calcul rata lunara
- calcul total de rambursat

## Implementare
Proiectul foloseste o clasa abstracta Credit si trei clase derivate: CreditAuto, CreditIpotecar si CreditNevoiPersonale. Functiile virtuale sunt apelate prin pointeri la clasa de baza folosind shared_ptr. Clasa Client contine un vector de credite, iar clasa Banca gestioneaza lista de clienti.

## Elemente OOP folosite
- mostenire
- polimorfism
- functie virtuala pura
- operator <<
- exceptii proprii
- STL: vector, string, shared_ptr
- citire si scriere in fisiere

## Bibliografie
- Curs POO - citire si scriere fisiere
- Curs POO - mostenire si functii virtuale
- https://www.geeksforgeeks.org/cpp-program-to-read-and-write-files/
- https://en.cppreference.com/w/cpp/memory/shared_ptr