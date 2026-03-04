#include "dvd.h"
#include <iostream>

Dvd::Dvd(const std::string& titre, int annee, const std::string& type):
 Document(titre, annee), type(type), estEmprunte(false) {}

void Dvd::afficherInfos() const {
    std::cout << "DVD : " << getTitre() << " annee : " << getAnnee() << " type : " << type << std::endl;
}

std::string Dvd::getNom() const {
    return getTitre();
}

void Dvd::emprunter() {
    if (estEmprunte) {
        std::cout << getTitre() << " deja emprunte, desole" << std::endl;
    } else {
        estEmprunte = true;
        std::cout << "Vous avez emprunte " << getNom() << std::endl;
    }
}

void Dvd::restituer() {
    if (estEmprunte) {
        std::cout << getNom() << " rendu avec succes" << std::endl;
        estEmprunte = false;
    } else {
        std::cout << "Le DVD " << getNom() << " est deja restitue" << std::endl;
    }
}