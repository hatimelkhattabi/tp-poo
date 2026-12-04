#include "etudiant.hpp"

// Passage par valeur
void bonusValeur(Etudiant etudiant) {
    etudiant.ajouterNote(20);
}

// Passage par référence
void bonusReference(Etudiant& etudiant) {
    etudiant.ajouterNote(20);
}

int main() {
    // Etape 1 : copie indépendante
    Etudiant e1("R130456789", "El Idrissi", "Amine");
    e1.ajouterNote(12);

    Etudiant e2 = e1;
    e2.ajouterNote(15);

    cout << "Etape 1 :" << endl;
    cout << "e1 : " << e1.nombreNotes() << endl;
    cout << "e2 : " << e2.nombreNotes() << endl;
    cout << "Meme objet : " << boolalpha << (&e1 == &e2) << endl;

    // Etape 2 : partage du meme objet
    Etudiant& e3 = e1;
    e3.ajouterNote(18);

    cout << "\nEtape 2 :" << endl;
    cout << "e1 : " << e1.nombreNotes() << endl;
    cout << "e3 : " << e3.nombreNotes() << endl;
    cout << "Meme objet : " << (&e1 == &e3) << endl;

    // Etape 3 : passage par valeur
    bonusValeur(e1);

    cout << "\nEtape 3 :" << endl;
    cout << "Par valeur : " << e1.nombreNotes() << endl;

    // Passage par reference
    bonusReference(e1);

    cout << "Par reference : " << e1.nombreNotes() << endl;

    return 0;
}