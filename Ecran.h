#pragma once
#include <string>
#include "Materiel.h"


class Ecran : public Materiel
{
	private:
		double taille;
public:
	    Ecran(const std::string& nom, double taille);
		~Ecran();
		double getTaille() const;
		void setTaille(double taille);
		std::string afficher() const override;
};

