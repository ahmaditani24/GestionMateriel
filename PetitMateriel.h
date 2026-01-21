#pragma once
#include <string>
#include "Materiel.h"

class PetitMateriel : public Materiel
{
	public:
		PetitMateriel(const std::string& nom);
		~PetitMateriel();
		std::string afficher() const override;
};

