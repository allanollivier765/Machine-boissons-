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

int boissonsdisponible(const Boisson catalogue[], int boisson)
{
    if (catalogue == NULL || boisson < 0 || boisson >= NB_BOISSONS) {
        return 0;
    }

    if (catalogue[boisson].stock <= 0) {
        return 0;
    }

    return 1;
}

int ajoutstock(Boisson catalogue[], int boisson, int quantite)
{
    if (catalogue == NULL || boisson < 0 || boisson >= NB_BOISSONS || quantite <= 0) {
        return 0;
    }

    if (catalogue[boisson].stock > INT_MAX - quantite) {
        return 0;
    }

    catalogue[boisson].stock += quantite;

    return 1;
}


int retraitboisson(Boisson catalogue[], int boisson)
{
    if (boissonsdisponible(catalogue, boisson) == 0) {
        return 0;
    }

    catalogue[boisson].stock -= 1;

    return 1;
}

void affichagemenu(const Boisson catalogue[])
{
    int boisson;
    int total = 0;

    if (catalogue == NULL) {
        printf("Erreur : catalogue inexistant.\n");
        return;
    }

    printf("\n===== MENU DES BOISSONS =====\n");

    for (boisson = 0; boisson < NB_BOISSONS; boisson++) {
        if (boissonsdisponible(catalogue, boisson) == 1) {
            printf("%d. %-12s : %d.%02d EUR\n",
                   boisson + 1,
                   catalogue[boisson].nom,
                   catalogue[boisson].prix / 100,
                   catalogue[boisson].prix % 100);

            total += 1;
        }
    }

    if (total == 0) {
        printf("Aucune boisson disponible.\n");
    }
}

/* Affichage de tous les stocks, pour le proprietaire */
void boissons_afficher_stocks(const Boisson catalogue[])
{
    int boisson;

    if (catalogue == NULL) {
        printf("Erreur : catalogue inexistant.\n");
        return;
    }

    printf("\n===== STOCKS =====\n");

    for (boisson = 0; boisson < NB_BOISSONS; boisson++) {
        printf("%d. %-12s : %d en stock\n",
               boisson + 1,
               catalogue[boisson].nom,
               catalogue[boisson].stock);
    }
}
