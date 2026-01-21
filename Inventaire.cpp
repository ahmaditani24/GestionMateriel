#include "Inventaire.h"
#include <iostream>

Inventaire::Inventaire() {
}

Inventaire::~Inventaire() {
	for (auto materiel : materiels) {
		delete materiel;
	}
	for (auto salle : salles) {
		delete salle;
	}
}

void Inventaire::ajouterMateriel(Materiel* materiel) {
	materiels.push_back(materiel);
}

void Inventaire::ajouterSalle(Salle* salle) {
	salles.push_back(salle);
}

void Inventaire::listerMateriels() const {
	for (const auto& materiel : materiels) {
		std::cout << materiel->afficher() << std::endl;
	}
}

void Inventaire::listerSalles() const {
	for (const auto& salle : salles) {
		std::cout << salle->afficher() << std::endl;
	}
}

Materiel* Inventaire::trouverMaterielParNom(const std::string& nom) const {
	for (const auto& materiel : materiels) {
		if (materiel->getNom() == nom) {
			return materiel;
		}
	}
	return nullptr;
}

Salle* Inventaire::trouverSalleParNom(const std::string& nom) const {
	for (const auto& salle : salles) {
		if (salle->getNom() == nom) {
			return salle;
		}
	}
	return nullptr;
}

Materiel* Inventaire::placerMateriel(Materiel* materiel, Salle* salle) {
	std::cout << "Placing " << materiel->getNom() << " in " << salle->getNom() << std::endl;
	return materiel;
}

void Inventaire::afficherInventaire() const {
	std::cout << "Inventaire des matériels:" << std::endl;
	for (const auto& materiel : materiels) {
		std::cout << materiel->afficher() << std::endl;
	}
}

void Inventaire::afficherMaterielsParSalle() const {
	std::map<std::string, std::vector<Materiel*>> materielsParSalle;
	for (const auto& materiel : materiels) {
		std::string salleNom = "Inconnue"; // Placeholder for salle name
		materielsParSalle[salleNom].push_back(materiel);
	}
	for (const auto& paire : materielsParSalle) {
		std::cout << "Salle: " << paire.first << std::endl;
		for (const auto& materiel : paire.second) {
			std::cout << "  - " << materiel->afficher() << std::endl;
		}
	}
}