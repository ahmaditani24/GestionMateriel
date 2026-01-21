#include "Materiel.h"

Materiel::Materiel(const std::string& nom, const std::string& type)
	: nom(nom), type(type) {
}

Materiel::~Materiel() {
}

std::string Materiel::getNom() const {
	return nom;
}

std::string Materiel::getType() const {
	return type;
}

void Materiel::setNom(const std::string& nom) {
	this->nom = nom;
}

std::string Materiel::afficher() const {
	return "Nom: " + nom + ", Type: " + type;
}

