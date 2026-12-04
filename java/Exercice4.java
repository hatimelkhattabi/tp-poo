public class Exercice4 {
    public static void main(String[] args) {

        // Etape 1 : créer un étudiant
        Etudiant e = new Etudiant("R130456789", "El Idrissi", "Amine");

        e.ajouterNote(12.5);
        e.ajouterNote(9.0);
        e.ajouterNote(14.0);

        System.out.println(e);
        System.out.printf("Moyenne : %.2f%n", e.moyenne());

        if (e.estAdmis())
            System.out.println("Admis : oui");
        else
            System.out.println("Admis : non");

        // Etape 2 : ajouter une note invalide
        try {
            e.ajouterNote(25);
        } catch (IllegalArgumentException erreur) {
            System.out.println(erreur.getMessage());
        }

        
      //  e.notes.add(25);
    }
}