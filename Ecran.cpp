#include "Ecran.h"

Ecran::Ecran(const std::string& nom, double taille)
	: Materiel(nom, "Ecran"), taille(taille) {
}

Ecran::~Ecran() {
}

double Ecran::getTaille() const {
	return taille;
}

void Ecran::setTaille(double taille) {
	this->taille = taille;
}

std::string Ecran::afficher() const {
	return Materiel::afficher() + ", Taille: " + std::to_string(taille) + " pouces";
}
