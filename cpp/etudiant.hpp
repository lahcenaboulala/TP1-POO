#ifndef ETUDIANT_HPP
#define ETUDIANT_HPP
#include <string>
#include <vector>
#include <stdexcept>
using namespace std;

class Etudiant {
public:
    static const double SEUIL_VALIDATION;
    string cne;
    string nom;
    string prenom;
private:
    vector<double> notes;
public:
    Etudiant(string cne, string nom, string prenom) {
        this->cne = cne;
        this->nom = nom;
        this->prenom = prenom;
    }
    Etudiant(const Etudiant& autre) {
    cne = autre.cne;
    nom = autre.nom;
    prenom = autre.prenom;
    notes = autre.notes;
}

    void ajouterNote(double note) {
        if (note < 0 || note > 20) {
            throw invalid_argument("note invalide : " + to_string(note));
        }
        notes.push_back(note);
    }

    int nombreNotes() { return notes.size(); }

    double moyenne() {
        if (notes.empty()) return 0;
        double s = 0;
        for (double n : notes) s += n;
        return s / notes.size();
    }

    bool estAdmis() { return moyenne() >= SEUIL_VALIDATION; }

    string affichage() {
        return "Etudiant " + cne + " : " + prenom + " " + nom;
    }
    bool operator==(const Etudiant& autre) const {
    return cne == autre.cne;
}
};

const double Etudiant::SEUIL_VALIDATION = 10.0;

// Q4.4 - operateur << pour afficher directement avec cout << e
ostream& operator<<(ostream& out, Etudiant& e) {
    out << e.affichage();
    return out;
}

#endif