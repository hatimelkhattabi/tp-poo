#include "etudiant.hpp"
#include <iomanip>

int main() {
    // Etape 1 : créer un étudiant
    Etudiant e("R130456789", "El Idrissi", "Amine");

    e.ajouterNote(12.5);
    e.ajouterNote(9.0);
    e.ajouterNote(14.0);

    cout << e.affichage() << endl;
    cout << fixed << setprecision(2);
    cout << "Moyenne : " << e.moyenne() << endl;

    if (e.estAdmis())
        cout << "Admis : oui" << endl;
    else
        cout << "Admis : non" << endl;

    // Etape 2 : ajouter une note invalide
    try {
        e.ajouterNote(25);
    } catch (const invalid_argument& erreur) {
        cout << erreur.what() << endl;
    }

    // Etape 3 : accès direct aux notes
    // e.notes.push_back(25);

    return 0;
}