from etudiant import Etudiant
import copy

# Etape 1 : affectation
e1 = Etudiant("R130456789", "El Idrissi", "Amine")
e1.ajouter_note(12)

e2 = e1
e2.ajouter_note(15)

print("Etape 1 :")
print("e1 :", e1.nombre_notes())
print("e2 :", e2.nombre_notes())
print("Même objet :", e1 is e2)

# Etape 2 : copie indépendante
e3 = copy.deepcopy(e1)
e3.ajouter_note(18)

print("\nEtape 2 :")
print("e1 :", e1.nombre_notes())
print("e3 :", e3.nombre_notes())
print("Même objet :", e1 is e3)

# Etape 3 : passage de paramètres
def bonus(etudiant):
    etudiant.ajouter_note(20)

bonus(e1)

print("\nEtape 3 :")
print("e1 :", e1.nombre_notes())