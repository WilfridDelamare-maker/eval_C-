#ifndef DVD_H
#define DVD_H

#include "document.h"
#include "IEmpruntable.h"

class Dvd : public Document, public IEmpruntable {
    private: 
        std::string type;
        bool estEmprunte;
    public:
        void afficherInfos() const override;
        Dvd(const std::string& titre, int annee, const std::string& type);
        void emprunter() override;
        void restituer() override;

        std::string getNom() const;
};

#endif