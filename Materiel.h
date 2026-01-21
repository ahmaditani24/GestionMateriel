#include <string>

class Materiel {
private:
    std::string nom;
    std::string type;

public:
    Materiel(const std::string& nom, const std::string& type);
    virtual ~Materiel();

    std::string getNom() const;
    std::string getType() const;
    void setNom(const std::string& nom);

    virtual std::string afficher() const;
};
