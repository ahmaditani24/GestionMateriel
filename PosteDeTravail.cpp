#include "PosteDeTravail.h"

PosteDeTravail::PosteDeTravail(const std::string& nom, const std::string& systemeExploitation)
    : Materiel(nom, "Poste de travail"), systemeExploitation(systemeExploitation) {
}

PosteDeTravail::~PosteDeTravail() {}

std::string PosteDeTravail::getSystemeExploitation() const {
    return systemeExploitation;
}

void PosteDeTravail::setSystemeExploitation(const std::string& se) {
    this->systemeExploitation = se;
}

std::string PosteDeTravail::afficher() const {
    return Materiel::afficher() + ", Système: " + systemeExploitation;
}