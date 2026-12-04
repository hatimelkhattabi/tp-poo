#include <iostream>
#include <vector>
#include <iomanip>
#include <string>
#include <stdexcept>
using namespace std;

double moyenne(vector<double> list1) {
    double somme = 0;
    for (double i : list1) {
        somme += i;
    }
    return somme / list1.size();
}

string mention(double moyenne) {
    if (moyenne < 10)
        return "Ajourné";
    else if (moyenne < 12)
        return "Passable";
    else if (moyenne < 14)
        return "Assez Bien";
    else if (moyenne < 16)
        return "Bien";
    else
        return "Très Bien";
}

int main() {
    vector<double> liste_notes = {12.5, 9.0, 14.0, 16.5, 11.0};

    for (int i = 0; i < liste_notes.size(); i++) {
        cout << "Note " << i+1 << " : " << liste_notes[i] << endl;
    }

    double moy = moyenne(liste_notes);
    string men = mention(moy);

    cout << fixed << setprecision(2);
    cout << "Moyenne : " << moy << endl;
    cout << "Mention : " << men << endl;
   try {
    cout << liste_notes.at(10) << endl;
} catch (const out_of_range& e) {
    cout << "Exception detectee : " << e.what() << endl;
}
    return 0;
}