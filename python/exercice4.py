from etudiant import Etudiant

e = Etudiant("R130456789", "El Idrissi", "Amine")

e.ajouter_note(12.5)
e.ajouter_note(9.0)
e.ajouter_note(14.0)

print(e)
print(f"Moyenne : {e.moyenne():.2f}")

if e.est_admis():
    print("Admis : oui")
else:
    print("Admis : non")

try:
    e.ajouter_note(25)
except ValueError as erreur:
    print(erreur)

e._notes.append(25)

print(f"Nouvelle moyenne : {e.moyenne():.2f}")