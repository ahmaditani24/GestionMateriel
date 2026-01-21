#include "PetitMateriel.h"


PetitMateriel::PetitMateriel(const std::string& nom)
	: Materiel(nom, "Petit Matériel") {
}

PetitMateriel::~PetitMateriel() {
}

std::string PetitMateriel::afficher() const {
	return "Petit Matériel: " + getNom();
}
