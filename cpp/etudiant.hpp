#ifndef ETUDIANT_HPP
#define ETUDIANT_HPP

#include <iostream>
#include <vector>
#include <string>
#include <stdexcept>
using namespace std;

class Etudiant {
private:
    string cne;
    string nom;
    string prenom;
    vector<double> notes;

public:
    static constexpr double SEUIL_VALIDATION = 10.0;

    Etudiant(string cne, string nom, string prenom) {
        this->cne = cne;
        this->nom = nom;
        this->prenom = prenom;
    }

    void ajouterNote(double note) {
        if (!(note >= 0 && note <= 20)) {
            throw invalid_argument("La note doit être entre 0 et 20");
        }
        notes.push_back(note);
    }

    int nombreNotes() {
        return notes.size();
    }

    double moyenne() {
        if (notes.empty())
            return 0.0;

        double somme = 0;
        for (double note : notes) {
            somme += note;
        }
        return somme / notes.size();
    }

    bool estAdmis() {
        return moyenne() >= SEUIL_VALIDATION;
    }

    string affichage() {
        return "Etudiant " + cne + " : " + prenom + " " + nom;
    }
};

#endif