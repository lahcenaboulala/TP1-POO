#include <iostream>
#include <string>
using namespace std;

int main() {
    // Etape 1
    int nb_etudiants = 32;
    double moyenne = 12.75;
    string filiere = "SD-RCC";
    bool admis = true;
    cout << nb_etudiants << " " << moyenne << " " << filiere << " " << admis << endl;

    // Etape 3 - Operations
    cout << "7/2 = " << (7 / 2) << endl;
    cout << "7.0/2 = " << (7.0 / 2) << endl;
    cout << "7 % 2 = " << (7 % 2) << endl;
    cout << "7 // 2 = " << (7 / 2) << endl;

    // Etape 4 - Depassement
    int max = 2147483647;
    cout << "max+1 = " << (max + 1) << endl;

    // Etape 5 - Conversion
    int x = (int)3.9;
    cout << "int 3.9 = " << x << endl;
    bool b = true;
    cout << "bool = " << b << endl;

    return 0;
}