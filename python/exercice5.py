from etudiant import Etudiant

# Etape 1 - Affectation
e1 = Etudiant("R130456789", "El Idrissi", "Amine")
e1.ajouter_note(12)

e2 = e1  # affectation
e2.ajouter_note(15)

print(f"Etape 1 : e1 = {e1.nombre_notes()}, e2 = {e2.nombre_notes()}")
print(f"e1 et e2 meme objet ? {e1 is e2}")
import copy

# Etape 2 - Copie independante
e3 = copy.deepcopy(e1)
e3.ajouter_note(10)

print(f"Etape 2 : e1 = {e1.nombre_notes()}, e3 = {e3.nombre_notes()}")
print(f"e1 et e3 meme objet ? {e1 is e3}")
# Etape 3 - Fonction bonus
def bonus(e):
    e.ajouter_note(20)

print(f"Avant bonus : e1 = {e1.nombre_notes()}")
bonus(e1)
print(f"Apres bonus : e1 = {e1.nombre_notes()}")