import java.util.ArrayList;
import java.util.Arrays;

public class Exercice3 {

    static double moyenne(ArrayList<Double> list1) {
        double somme = 0;
        for (double i : list1) {
            somme += i;
        }
        return somme / list1.size();
    }

    static String mention(double moyenne) {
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

    public static void main(String[] args) {
        ArrayList<Double> liste_notes = new ArrayList<>(
            Arrays.asList(12.5, 9.0, 14.0, 16.5, 11.0)
        );

        for (int i = 0; i < liste_notes.size(); i++) {
            System.out.println("Note " + (i+1) + " : " + liste_notes.get(i));
        }

        double moy = moyenne(liste_notes);
        String men = mention(moy);

        System.out.printf("Moyenne : %.2f%n", moy);
        System.out.println("Mention : " + men);
        try {
            System.out.println(liste_notes.get(10));
            } 
        catch (IndexOutOfBoundsException e) {
            System.out.println(e.getMessage());
            }
    }
}