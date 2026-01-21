#include <iostream>
#include "Inventaire.h"
#include "PosteDeTravail.h"
#include "Ecran.h"
#include "PetitMateriel.h"
#include "Salle.h"

int main() {
    Inventaire inventaire;
    
    // Création des salles
    Salle* salleCours = new Salle("Amphi A", "Cours");
    Salle* salleInfo = new Salle("Lab B12", "Informatique");
    Salle* salleTech = new Salle("Atelier C3", "Technique");
    
    inventaire.ajouterSalle(salleCours);
    inventaire.ajouterSalle(salleInfo);
    inventaire.ajouterSalle(salleTech);
    
    // Création de matériel
    PosteDeTravail* pc1 = new PosteDeTravail("PC-001", "Windows 11");
    PosteDeTravail* pc2 = new PosteDeTravail("PC-002", "Ubuntu 22.04");
    Ecran* ecran1 = new Ecran("Dell-27", 27.0);
    Ecran* ecran2 = new Ecran("Samsung-24", 24.0);
    PetitMateriel* souris1 = new PetitMateriel("Souris Logitech");
    PetitMateriel* clavier1 = new PetitMateriel("Clavier Mécanique");
    
    inventaire.ajouterMateriel(pc1);
    inventaire.ajouterMateriel(pc2);
    inventaire.ajouterMateriel(ecran1);
    inventaire.ajouterMateriel(ecran2);
    inventaire.ajouterMateriel(souris1);
    inventaire.ajouterMateriel(clavier1);
    
    inventaire.placerMateriel(pc1, salleInfo);
    inventaire.placerMateriel(pc2, salleInfo);
    inventaire.placerMateriel(ecran1, salleInfo);
    inventaire.placerMateriel(ecran2, salleTech);
    inventaire.placerMateriel(souris1, salleInfo);
    inventaire.placerMateriel(clavier1, salleTech);

    inventaire.afficherInventaire();
    std::cout << std::endl;
    inventaire.afficherMaterielsParSalle();
    
    return 0;
}