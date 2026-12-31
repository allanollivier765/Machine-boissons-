/* Module 2 : Boissons
   Responsable : Prénom NOM */
#ifndef BOISSONS_H
#define BOISSONS_H

#define NB_BOISSONS 5

typedef struct {
    const char *nom;
    int prix;   /* en centimes */
    int stock;
} Boisson;

void boissonsinitialiser(Boisson catalogue[]);
int boissonsdisponible(const Boisson catalogue[], int boisson);
int ajoutstock(Boisson catalogue[], int boisson, int quantite);
int retraitboisson(Boisson catalogue[], int boisson);
void affichagemenu(const Boisson catalogue[]);
void affichagestocks(const Boisson catalogue[]);

#endif

