#ifndef POSTEDETRAVAIL_H
#define POSTEDETRAVAIL_H

#include "Materiel.h"

class PosteDeTravail : public Materiel {
private:
    std::string systemeExploitation;

public:
    PosteDeTravail(const std::string& nom, const std::string& systemeExploitation);
    ~PosteDeTravail();

    std::string getSystemeExploitation() const;
    void setSystemeExploitation(const std::string& se);

    std::string afficher() const override;
};

#endif