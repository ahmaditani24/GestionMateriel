#include "Salle.h"


Salle::Salle(const std::string& nom, const std::string& type)
	: nom(nom), type(type) {
}

Salle::~Salle() {
}

std::string Salle::getNom() const {
	return nom;
}

std::string Salle::getType() const {
	return type;
}

void Salle::setNom(const std::string& nom) {
	this->nom = nom;
}

std::string Salle::afficher() const {
	return "Nom: " + nom + ", Type: " + type;
}

