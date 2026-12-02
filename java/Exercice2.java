public class Exercice2 {
    public static void main(String[] args) {
        // Etape 1
        int nb_etudiants = 32;
        double moyenne = 12.75;
        String filiere = "SD-RCC";
        boolean admis = true;
        System.out.println(nb_etudiants + " " + moyenne + " " + filiere + " " + admis);

        // Etape 3 - Operations
        System.out.println("7/2 = " + (7 / 2));
        System.out.println("7.0/2 = " + (7.0 / 2));
        System.out.println("7 % 2 = " + (7 % 2));
        System.out.println("7 // 2 = " + (7 / 2));

        // Etape 4 - Depassement
        int max = 2147483647;
        System.out.println("max+1 = " + (max + 1));

        // Etape 5 - Conversion
        int x = (int) 3.9;
        System.out.println("int 3.9 = " + x);
        boolean b = true;
        System.out.println("bool = " + b);
    }
}