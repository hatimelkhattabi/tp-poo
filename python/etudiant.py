class Etudiant:
    SEUIL_VALIDATION = 10.0

    def __init__(self, cne, nom, prenom):
        self.cne = cne
        self.nom = nom
        self.prenom = prenom
        self._notes = []

    def ajouter_note(self, note):
        if not 0 <= note <= 20:
            raise ValueError("La note doit être entre 0 et 20")
        self._notes.append(note)

    def nombre_notes(self):
        return len(self._notes)

    def moyenne(self):
        if len(self._notes) == 0:
            return 0.0
        return sum(self._notes) / len(self._notes)

    def est_admis(self):
        return self.moyenne() >= self.SEUIL_VALIDATION

    def __str__(self):
        return f"Etudiant {self.cne} : {self.prenom} {self.nom}"