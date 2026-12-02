from etudiant import Etudiant

# Etape 1
a = Etudiant("R130456789", "El Idrissi", "Amine")
a.ajouter_note(12.5)

b = a  # alias
c = Etudiant("R130456789", "El Idrissi", "Amine")  # doublon
d = Etudiant("R135561234", "El Idrissi", "Amine")  # homonyme

# Etape 2 - Identite
print("Identite :")
print(f"a is b ? {a is b}")  # True
print(f"a is c ? {a is c}")  # False
print(f"a is d ? {a is d}")  # False

# Etape 2 - Egalite par defaut (avant Etape 3)
print("Egalite par defaut :")
print(f"a == b ? {a == b}")  # True
print(f"a == c ? {a == c}")  # False - avant Etape 3
print(f"a == d ? {a == d}")  # False

# Ensemble
s = {a, b, c, d}
print(f"Taille ensemble : {len(s)}")  # 3 - a/b nafs objet, c et d differents
# Etape 4 - Chaines
s1 = "ESTK"
s2 = "ESTK"
s3 = "".join(["E", "S", "T", "K"])  # construite a l'execution

print("Chaines :")
print(f"s1 == s2 ? {s1 == s2}")
print(f"s1 is s2 ? {s1 is s2}")
print(f"s1 == s3 ? {s1 == s3}")
print(f"s1 is s3 ? {s1 is s3}")