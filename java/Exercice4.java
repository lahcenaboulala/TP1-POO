public class Exercice4 {
    public static void main(String[] args) {
        Etudiant e = new Etudiant("R130456789", "El Idrissi", "Amine");
        e.ajouterNote(12.5);
        e.ajouterNote(9.0);
        e.ajouterNote(14.0);

        System.out.println(e.affichage());
        System.out.printf("Moyenne : %.2f  admis : %s%n", e.moyenne(), e.estAdmis() ? "oui" : "non");
        System.out.println(e); // test toString - Q4.4

        // Etape 2 - note 25
        try {
            e.ajouterNote(25);
        } catch (Exception ex) {
            System.out.println("Erreur : " + ex.getMessage());
        }

        // Etape 3 - ajout direct : IMPOSSIBLE en Java
        // e.notes.add(25); // si tu décommentes, erreur : notes has private access
        System.out.println("Ajout direct impossible : notes est private");
    }
}