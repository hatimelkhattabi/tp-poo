import java.util.ArrayList;

public class Etudiant {
    public static final double SEUIL_VALIDATION = 10.0;

    private String cne;
    private String nom;
    private String prenom;
    private ArrayList<Double> notes;

// Constructeur initial
public Etudiant(String cne, String nom, String prenom) {
    this.cne = cne;
    this.nom = nom;
    this.prenom = prenom;
    this.notes = new ArrayList<>();
}

// Constructeur de copie
public Etudiant(Etudiant original) {
    this.cne = original.cne;
    this.nom = original.nom;
    this.prenom = original.prenom;
    this.notes = new ArrayList<>(original.notes);
}


    public void ajouterNote(double note) {
        if (!(note >= 0 && note <= 20)) {
            throw new IllegalArgumentException("La note doit être entre 0 et 20");
        }
        notes.add(note);
    }

    public int nombreNotes() {
        return notes.size();
    }

    public double moyenne() {
        if (notes.isEmpty())
            return 0.0;

        double somme = 0;
        for (double note : notes) {
            somme += note;
        }
        return somme / notes.size();
    }

    public boolean estAdmis() {
        return moyenne() >= SEUIL_VALIDATION;
    }

    public String toString() {
        return "Etudiant " + cne + " : " + prenom + " " + nom;
    }
}