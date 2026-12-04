from etudiant import Etudiant

# Etape 1 : création des objets
a = Etudiant("R130456789", "El Idrissi", "Amine")
b = a
c = Etudiant("R130456789", "El Idrissi", "Amine")
d = Etudiant("R135551234", "El Idrissi", "Amine")

# Etape 2 : tests d'identité
print("Identité :")
print("a is b :", a is b)
print("a is c :", a is c)
print("a is d :", a is d)

# Tests d'égalité
print("\nÉgalité :")
print("a == b :", a == b)
print("a == c :", a == c)
print("a == d :", a == d)

# Ensemble
ensemble = {a, b, c, d}
print("Taille de l'ensemble :", len(ensemble))
