#include "revue.h"
#include <iostream>

Revue::Revue(const std::string& titre, int annee, int numero):
Document(titre, annee), numero(numero), estEmprunte(false) {}

void Revue::afficherInfos() const {
    std::cout << "Revue : " << getTitre() << " annee : " << getAnnee() << " numero : " << numero << std::endl;
}

std::string Revue::getNom() const {
    return getTitre();
}

void Revue::emprunter() {
    if (estEmprunte) {
        std::cout << getNom() << " deja empruntee, desole" << std::endl;
    } else {
        estEmprunte = true;
        std::cout << "Vous avez emprunte " << getNom() << std::endl;
    }
}

void Revue::restituer() {
    if (estEmprunte) {
        std::cout << getNom() << " rendue avec succes" << std::endl;
        estEmprunte = false;
    } else {
        std::cout << getNom() << " est deja restituee" << std::endl;
    }
}