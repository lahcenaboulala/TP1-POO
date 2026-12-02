class Etudiant:
    SEUIL_VALIDATION = 10.0

    def __init__(self, cne, nom, prenom):
        self.cne = cne
        self.nom = nom
        self.prenom = prenom
        self._notes = []

    def ajouter_note(self, note):
        if note < 0 or note > 20:
            raise ValueError(f"note invalide : {note}")
        self._notes.append(note)

    def nombre_notes(self):
        return len(self._notes)

    def moyenne(self):
        if len(self._notes) == 0:
            return 0
        return sum(self._notes) / len(self._notes)

    def est_admis(self):
        return self.moyenne() >= Etudiant.SEUIL_VALIDATION

    def affichage(self):
        return f"Etudiant {self.cne} : {self.prenom} {self.nom}"

    def __str__(self):
        return self.affichage()
       

    def __eq__(self, autre):
        if not isinstance(autre, Etudiant):
            return False
        return self.cne == autre.cne

    def __hash__(self):
        return hash(self.cne)