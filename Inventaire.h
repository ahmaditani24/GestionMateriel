#pragma once
#include <vector>
#include <string>
#include <map>
#include "Materiel.h"
#include "Salle.h"

class Inventaire
{
	private:
		std::vector<Materiel*> materiels;
		std::vector<Salle*> salles;
	public:
		Inventaire();
		~Inventaire();
		void ajouterMateriel(Materiel* materiel);
		void ajouterSalle(Salle* salle);
		void listerMateriels() const;
		void listerSalles() const;
		Materiel* trouverMaterielParNom(const std::string& nom) const;
		Salle* trouverSalleParNom(const std::string& nom) const;
		Materiel* placerMateriel(Materiel* materiel, Salle* salle);
		void afficherInventaire() const;
		void afficherMaterielsParSalle() const;

};

