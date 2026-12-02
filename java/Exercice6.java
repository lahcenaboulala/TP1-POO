import java.util.HashSet;

public class Exercice6 {
    public static void main(String[] args) {
        Etudiant a = new Etudiant("R130456789", "El Idrissi", "Amine");
        Etudiant b = a;
        Etudiant c = new Etudiant("R130456789", "El Idrissi", "Amine");
        Etudiant d = new Etudiant("R135561234", "El Idrissi", "Amine");

        System.out.println("Identite (==) :");
        System.out.println("a == b ? " + (a == b));
        System.out.println("a == c ? " + (a == c));
        System.out.println("a == d ? " + (a == d));

        System.out.println("Egalite (equals) :");
        System.out.println("a.equals(b) ? " + a.equals(b));
        System.out.println("a.equals(c) ? " + a.equals(c));
        System.out.println("a.equals(d) ? " + a.equals(d));

        HashSet<Etudiant> s = new HashSet<>();
        s.add(a); s.add(b); s.add(c); s.add(d);
        System.out.println("Taille ensemble : " + s.size());

        // Etape 4 - Chaines
        String s1 = "ESTK";
        String s2 = "ESTK";
        String s3 = new String("ESTK");
        System.out.println("Chaines :");
        System.out.println("s1 == s2 ? " + (s1 == s2));
        System.out.println("s1.equals(s2) ? " + s1.equals(s2));
        System.out.println("s1 == s3 ? " + (s1 == s3));
        System.out.println("s1.equals(s3) ? " + s1.equals(s3));
    }
}