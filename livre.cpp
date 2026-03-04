 #include "livre.h"
 #include <iostream>

Livre::Livre(const std::string& titre, int annee, const std::string& auteur):
 Document(titre, annee), auteur(auteur), estEmprunte(false) {}

void Livre::afficherInfos() const {
    std::cout << "Livre : " << getTitre() << " annee : " << getAnnee() << " auteur : " << auteur << std::endl;
}

std::string Livre::getNom() const {
    return getTitre();
}

void Livre::emprunter() {
    if (estEmprunte) {
        std::cout << getTitre() << " deja emprunte, desole" << std::endl;
    } else {
        estEmprunte = true;
        std::cout << "Vous avez emprunte " << getNom() << std::endl;
    }
}

void Livre::restituer() {
    if (estEmprunte) {
        std::cout << getNom() << " rendu avec succes" << std::endl;
        estEmprunte = false;
    } else {
        std::cout << "Le livre " << getNom() << " est deja restitue" << std::endl;
    }
}