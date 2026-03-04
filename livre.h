#ifndef LIVRE_H
#define LIVRE_H

#include "document.h"
#include "IEmpruntable.h"

class Livre : public Document, public IEmpruntable {
    private:
        std::string auteur;
        bool estEmprunte;
    public:
        void afficherInfos() const override;
        Livre(const std::string& titre, int annee, const std::string& auteur);
        void emprunter() override;
        void restituer() override;

        std::string getNom() const;
};


#endif

