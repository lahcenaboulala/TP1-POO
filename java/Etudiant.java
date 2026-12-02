import java.util.ArrayList;

public class Etudiant {
    public static final double SEUIL_VALIDATION = 10.0;
    public String cne;
    public String nom;
    public String prenom;
    private ArrayList<Double> notes;
// Constructeur de copie
public Etudiant(Etudiant autre) {
    this.cne = autre.cne;
    this.nom = autre.nom;
    this.prenom = autre.prenom;
    this.notes = new ArrayList<>(autre.notes);
}
    public Etudiant(String cne, String nom, String prenom) {
        this.cne = cne;
        this.nom = nom;
        this.prenom = prenom;
        this.notes = new ArrayList<>();
    }

    public void ajouterNote(double note) {
        if (note < 0 || note > 20) {
            throw new IllegalArgumentException("note invalide : " + note);
        }
        notes.add(note);
    }

    public int nombreNotes() {
        return notes.size();
    }

    public double moyenne() {
        if (notes.isEmpty()) return 0;
        double s = 0;
        for (double n : notes) s += n;
        return s / notes.size();
    }

    public boolean estAdmis() {
        return moyenne() >= SEUIL_VALIDATION;
    }

    public String affichage() {
        return "Etudiant " + cne + " : " + prenom + " " + nom;
    }

    public String toString() {
        return affichage();
    }
    @Override
public boolean equals(Object o) {
    if (this == o) return true;
    if (!(o instanceof Etudiant)) return false;
    Etudiant autre = (Etudiant) o;
    return this.cne.equals(autre.cne);
}

@Override
public int hashCode() {
    return cne.hashCode();
}
}