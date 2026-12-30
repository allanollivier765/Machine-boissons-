
#ifndef STATS_H
#define STATS_H

#define NB_JOURS 7
#define NB_BOISSONS 5


typedef struct {
    int ventes[NB_JOURS][NB_BOISSONS];
} Stats;


void stats_initialiser(Stats *stats);


int stats_enregistrer_vente(Stats *stats, int jour,
                            int boisson, int quantite);


void stats_afficher_jour(const Stats *stats, int jour);


void stats_afficher_semaine(const Stats *stats);

#endif

