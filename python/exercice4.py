from etudiant import Etudiant

# Etape 1 - Creation objet
e = Etudiant("R130456789", "El Idrissi", "Amine")
e.ajouter_note(12.5)
e.ajouter_note(9.0)
e.ajouter_note(14.0)

print(e.affichage())
print(f"Moyenne : {e.moyenne():.2f}  admis : {'oui' if e.est_admis() else 'non'}")
print(e)  # test __str__ - Q4.4

# Etape 2 - note 25 avec ajouter_note
try:
    e.ajouter_note(25)
except Exception as ex:
    print(f"Erreur : {ex}")

# Etape 3 - ajout direct sans ajouter_note
e._notes.append(25)
print(f"Apres ajout direct, moyenne : {e.moyenne():.2f}")
print(f"Nombre notes : {e.nombre_notes()}")