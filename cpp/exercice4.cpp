#include <iostream>
#include <iomanip>
#include "etudiant.hpp"
using namespace std;

int main() {
    Etudiant e("R130456789", "El Idrissi", "Amine");
    e.ajouterNote(12.5);
    e.ajouterNote(9.0);
    e.ajouterNote(14.0);

    cout << e.affichage() << endl;
    cout << fixed << setprecision(2);
    cout << "Moyenne : " << e.moyenne() << "  admis : " << (e.estAdmis() ? "oui" : "non") << endl;
    cout << e << endl; // test operator<< - Q4.4

    try {
        e.ajouterNote(25);
    } catch (exception& ex) {
        cout << "Erreur : " << ex.what() << endl;
    }

    // Etape 3 - ajout direct : IMPOSSIBLE en C++
    // e.notes.push_back(25); // erreur : notes is private
    cout << "Ajout direct impossible : notes est private" << endl;

    return 0;
}