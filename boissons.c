#include <stdlib.h>
#include <stdio.h>
#include "boisson.h"

char *nom_boisson(int boisson)
{
    switch (boisson) {
        case 0: return "Cappuccino";
        case 1: return "Expresso";
        case 2: return "Chocolat";
        case 3: return "The citron";
        case 4: return "Potage";
        default: return "Inconnue";
    }
}

/* Prix en centimes */
int prix_boisson(int boisson)
{
    switch (boisson) {
        case 0: return 80;
        case 1: return 70;
        case 2: return 120;
        case 3: return 110;
        case 4: return 180;
        default: return 0;
    }
}

void boissonsinitialiser(Boisson catalogue[])
{
    int boisson;

    if (catalogue == NULL) {
        return;
    }

    for (boisson = 0; boisson < NB_BOISSONS; boisson++) {
        catalogue[boisson].nom = nomboisson(boisson);
        catalogue[boisson].prix = prixboisson(boisson);
        catalogue[boisson].stock = 0;
    }
}
