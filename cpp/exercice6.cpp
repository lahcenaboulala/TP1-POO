#include <iostream>
#include <set>
#include "etudiant.hpp"
using namespace std;

int main() {
    Etudiant a("R130456789", "El Idrissi", "Amine");
    Etudiant b = a; // copie en C++, pas alias !
    Etudiant c("R130456789", "El Idrissi", "Amine");
    Etudiant d("R135561234", "El Idrissi", "Amine");

    Etudiant& bRef = a; // vrai alias en C++ = reference

    cout << "Identite (&) :" << endl;
    cout << "a is bRef ? " << (&a == &bRef ? "true" : "false") << endl;
    cout << "a is b ? " << (&a == &b ? "true" : "false") << endl;
    cout << "a is c ? " << (&a == &c ? "true" : "false") << endl;

    cout << "Egalite (==) :" << endl;
    cout << "a == b ? " << (a == b ? "true" : "false") << endl;
    cout << "a == c ? " << (a == c ? "true" : "false") << endl;
    cout << "a == d ? " << (a == d ? "true" : "false") << endl;

    // Chaines
    string s1 = "ESTK";
    string s2 = "ESTK";
    string s3 = string("ESTK");
    cout << "Chaines :" << endl;
    cout << "s1 == s2 ? " << (s1 == s2 ? "true" : "false") << endl;
    cout << "s1 == s3 ? " << (s1 == s3 ? "true" : "false") << endl;

    return 0;
}