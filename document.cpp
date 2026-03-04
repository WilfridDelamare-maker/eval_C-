#include "document.h"

Document::Document(const std::string& titre, int annee):
titre(titre), annee(annee) {}

int Document::getAnnee() const { 
    return annee; 
}

std::string Document::getTitre() const { 
    return titre; 
}
