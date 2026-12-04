public class Exercice5 {

    static void bonus(Etudiant etudiant) {
        etudiant.ajouterNote(20);
    }

    public static void main(String[] args) {

        // Etape 1 : affectation
        Etudiant e1 = new Etudiant("R130456789", "El Idrissi", "Amine");
        e1.ajouterNote(12);

        Etudiant e2 = e1;
        e2.ajouterNote(15);

        System.out.println("Etape 1 :");
        System.out.println("e1 : " + e1.nombreNotes());
        System.out.println("e2 : " + e2.nombreNotes());
        System.out.println("Même objet : " + (e1 == e2));

        // Etape 2 : copie indépendante
        Etudiant e3 = new Etudiant(e1);
        e3.ajouterNote(18);

        System.out.println("\nEtape 2 :");
        System.out.println("e1 : " + e1.nombreNotes());
        System.out.println("e3 : " + e3.nombreNotes());
        System.out.println("Même objet : " + (e1 == e3));

        // Etape 3 : passage de paramètres
        bonus(e1);

        System.out.println("\nEtape 3 :");
        System.out.println("e1 : " + e1.nombreNotes());
    }
}