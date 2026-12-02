# Exercice 3 - Fonctions et collections

def moyenne(notes):
    return sum(notes) / len(notes)

def mention(m):
    if m >= 16:
        return "Tres bien"
    elif m >= 14:
        return "Bien"
    elif m >= 12:
        return "Assez bien"
    elif m >= 10:
        return "Passable"
    else:
        return "Ajourne"

notes = [12.5, 9.0, 14.0, 16.5]

# Etape 3 - Affichage
for i, note in enumerate(notes, start=1):
    print(f"Note {i} : {note}")

m = moyenne(notes)
print(f"Moyenne : {m:.2f} ({mention(m)})")

# Etape 4 - Ajout 11.0
notes.append(11.0)
m2 = moyenne(notes)
print(f"{len(notes)} notes, moyenne : {m2:.2f}")

# Etape 5 - Acces au 11e element
try:
    print(notes[10])
except Exception as e:
    print(f"Erreur : {e}")