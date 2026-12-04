#include <iostream>
#include <string>
using namespace std;

int main() {
    int nb_etudiant = 32;
    float moyenne = 12.75;
    string nom_filliere = "SD-RCC";
    bool indicateur = true;
    cout << "Nombre d'étudiants : " << nb_etudiant << "\nMoyenne : " << moyenne 
         << "\nNom de la filière : " << nom_filliere 
         << "\nIndicateur : " << indicateur << endl;
    float expr = 7.0/2.0;
    cout << "Résultat de l'expression : " << expr << endl;

    int nombre = 2147483647;
    cout << nombre + 1 << endl;

    return 0;

}