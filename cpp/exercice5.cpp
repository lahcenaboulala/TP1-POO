#include <iostream>
#include "etudiant.hpp"
using namespace std;

void bonusValeur(Etudiant e) {
    e.ajouterNote(20);
}

void bonusReference(Etudiant& e) {
    e.ajouterNote(20);
}

int main() {
    // Etape 1
    Etudiant e1("R130456789", "El Idrissi", "Amine");
    e1.ajouterNote(12);
    Etudiant e2 = e1;
    e2.ajouterNote(15);
    cout << "Etape 1 : e1 = " << e1.nombreNotes() << ", e2 = " << e2.nombreNotes() << endl;
    cout << "e1 et e2 meme objet ? " << (&e1 == &e2 ? "true" : "false") << endl;

    // Etape 2
    Etudiant e3 = e1;
    e3.ajouterNote(10);
    cout << "Etape 2 : e1 = " << e1.nombreNotes() << ", e3 = " << e3.nombreNotes() << endl;

    // Etape 3 - par valeur vs par reference
    cout << "Avant bonusValeur : e1 = " << e1.nombreNotes() << endl;
    bonusValeur(e1);
    cout << "Apres bonusValeur : e1 = " << e1.nombreNotes() << endl;

    cout << "Avant bonusReference : e1 = " << e1.nombreNotes() << endl;
    bonusReference(e1);
    cout << "Apres bonusReference : e1 = " << e1.nombreNotes() << endl;

    return 0;
}