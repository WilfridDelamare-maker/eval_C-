#ifndef REVUE_H
#define REVUE_H

#include "document.h"
#include "IEmpruntable.h"

class Revue : public Document, public IEmpruntable {
    private :
        int numero;
        bool estEmprunte;
    public:
        void afficherInfos() const override;
        Revue(const std::string& titre, int annee, int numero);
        void emprunter() override;
        void restituer() override;
        
        std::string getNom() const override;
};

#endif