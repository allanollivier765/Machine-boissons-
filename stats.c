
#include <stdio.h>
#include <limits.h>
#include "stats.h"

/* Noms des jours */
static const char *nom_jour(int jour)
{
    switch (jour) {
        case 0: return "Lundi";
        case 1: return "Mardi";
        case 2: return "Mercredi";
        case 3: return "Jeudi";
        case 4: return "Vendredi";
        case 5: return "Samedi";
        case 6: return "Dimanche";
        default: return "Inconnu";
    }
}

/* Noms des boissons */
static const char *nom_boisson(int boisson)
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
static int prix_boisson(int boisson)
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

/* Initialisation des statistiques */
void stats_initialiser(Stats *stats)
{
    int jour;
    int boisson;

    if (stats == NULL) {
        return;
    }

    for (jour = 0; jour < NB_JOURS; jour++) {
        for (boisson = 0; boisson < NB_BOISSONS; boisson++) {
            stats->ventes[jour][boisson] = 0;
        }
    }
}

/* Enregistrement d'une vente */
int stats_enregistrer_vente(Stats *stats, int jour,
                            int boisson, int quantite)
{
    if (stats == NULL ||
        jour < 0 || jour >= NB_JOURS ||
        boisson < 0 || boisson >= NB_BOISSONS ||
        quantite <= 0) {
        return 0;
    }

    if (stats->ventes[jour][boisson] > INT_MAX - quantite) {
        return 0;
    }

    stats->ventes[jour][boisson] += quantite;

    return 1;
}

/* Affichage du bilan journalier */
void stats_afficher_jour(const Stats *stats, int jour)
{
    int boisson;
    long long total = 0;

    if (stats == NULL || jour < 0 || jour >= NB_JOURS) {
        printf("Erreur : jour invalide.\n");
        return;
    }

    printf("\n===== BILAN DU %s =====\n", nom_jour(jour));

    for (boisson = 0; boisson < NB_BOISSONS; boisson++) {
        int quantite = stats->ventes[jour][boisson];
        long long recette = (long long)quantite
                            * prix_boisson(boisson);

        printf("%-12s : %d vendu(s) | Recette : %lld.%02lld EUR\n",
               nom_boisson(boisson),
               quantite,
               recette / 100,
               recette % 100);

        total += recette;
    }

    printf("-----------------------------\n");
    printf("Recette totale : %lld.%02lld EUR\n",
           total / 100, total % 100);
}

/* Affichage du bilan hebdomadaire */
void stats_afficher_semaine(const Stats *stats)
{
    int jour;
    int boisson;
    long long recette_totale = 0;

    if (stats == NULL) {
        printf("Erreur : statistiques inexistantes.\n");
        return;
    }

    printf("\n===== BILAN DE LA SEMAINE =====\n");

    for (jour = 0; jour < NB_JOURS; jour++) {
        long long recette_jour = 0;

        printf("\n%s\n", nom_jour(jour));

        for (boisson = 0; boisson < NB_BOISSONS; boisson++) {
            int quantite = stats->ventes[jour][boisson];

            recette_jour += (long long)quantite
                            * prix_boisson(boisson);
        }

        printf("Recette : %lld.%02lld EUR\n",
               recette_jour / 100,
               recette_jour % 100);

        recette_totale += recette_jour;
    }

    printf("\n-----------------------------\n");
    printf("RECETTE HEBDOMADAIRE : %lld.%02lld EUR\n",
           recette_totale / 100,
           recette_totale % 100);
}



