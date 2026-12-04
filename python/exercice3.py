def moyenne(list1):
    somme = 0
    for i in list1:
        somme += i
    return somme / len(list1)
def mention(moyenne):
    if moyenne < 10:
        return "Ajourné"
    elif 14 <= moyenne < 16:
        return "Bien"
    elif 12 <= moyenne < 14:
        return "Assez Bien"
    elif 10 <= moyenne < 12:
        return "Passable"
    else:
        return "Très Bien"
liste_notes = [12.5, 9.0, 14.0, 16.5, 11.0]
for i in range(len(liste_notes)):
    print(f"Note {i+1} : {liste_notes[i]}")

moy = moyenne(liste_notes)
men = mention(moy)

print(f"Moyenne : {moy:.2f}")
print(f"Mention : {men}")

try:
    print(liste_notes[10])
except IndexError as e:
    print(e)