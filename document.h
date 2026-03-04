#pragma once

#include <string>

class Document {
    private:
        std::string titre;
        int annee;
    public:
        virtual void afficherInfos() const = 0;
        Document(const std::string& titre, int annee);
        virtual ~Document() = default;

        virtual void emprunter() = 0;
        virtual void restituer() =0;

        virtual std::string getNom() const =0;

        std::string getTitre() const;
        int getAnnee() const;
};