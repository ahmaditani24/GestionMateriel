#pragma once
#include <string>


class Salle
{
	private:
	std::string nom;
	std::string type;
    public:
	    Salle(const std::string& nom, const std::string& type);
		~Salle();
		std::string getNom() const;
		std::string getType() const;
		void setNom(const std::string& nom);
		std::string afficher() const;

};

