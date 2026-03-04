#include "document.h"
#include "Iempruntable.h"
#include "livre.h"
#include "revue.h"
#include "dvd.h"
#include <vector>
#include <string>

int main(void) {
    std::vector<Document*>base;
    base.push_back(new Livre("Harry Potter", 1991, "JK Rowling"));
    base.push_back(new Revue("Le Monde", 2026, 4917));
    base.push_back(new Livre("Game of thrones", 2011, "JRR Martin"));
    base.push_back(new Dvd("James Bond Skyfall", 2012, "Blue-ray"));

    for (auto* d : base) {
        d->afficherInfos();
        d->emprunter();
        d->restituer();
    }

    base[0]->restituer();
    base[2]->restituer();
    base[0]->emprunter();
    base[3]->emprunter();

    for (auto d : base) delete d;

    return 0;
};