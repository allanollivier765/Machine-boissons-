#include <stdio.h>
#include "interface.h"

int main(void)
{
    int choix;
    int continuer = 1;
    int codeProprietaire;
    int choixProprietaire;

    printf("Hola, bienvenue dans le meilleur distributeur de boissons\n");

    do
    {
        printf("Definir le code proprietaire : ");
        codeProprietaire = saisirEnt();

        if (feof(stdin) || ferror(stdin))
        {
            return 0;
        }

    } while (codeProprietaire < 0);

    while (continuer == 1)
    {
        afficherleMenu();

        printf("Votre choix : ");
        choix = saisirEnt();

        if (feof(stdin) || ferror(stdin))
        {
            break;
        }

        if (choixquimarche(choix) == 1)
        {
            switch (choix)
            {
                case 1:
                    printf("Vous avez choisi un Cappuccino\n");
                    break;

                case 2:
                    printf("Vous avez choisi un Expresso\n");
                    break;

                case 3:
                    printf("Vous avez choisi un Chocolat\n");
                    break;

                case 4:
                    printf("Vous avez choisi un The citron\n");
                    break;

                case 5:
                    printf("Vous avez choisi un Potage\n");
                    break;

                case 8:
                    if (verifierleCode(codeProprietaire) == 1)
                    {
                        printf("Etat de la caisse\n");
                        printf("Module Caisse en attente\n");
                    }
                    break;

                case 9:
                    if (verifierleCode(codeProprietaire) == 1)
                    {
                        do
                        {
                            afficherLemenuproprietaire();

                            printf("Votre choix : ");
                            choixProprietaire = saisirEnt();

                            if (feof(stdin) || ferror(stdin))
                            {
                                continuer = 0;
                                break;
                            }

                            switch (choixProprietaire)
                            {
                                case 1:
                                    printf("Approvisionnement\n");
                                    printf("Module Boissons en attente\n");
                                    break;

                                case 2:
                                    printf("Cloture de la journee\n");
                                    printf("Module Statistiques en attente\n");
                                    break;

                                case 3:
                                    printf("Arret de la machine\n");
                                    continuer = 0;
                                    break;

                                case 0:
                                    printf("Retour au menu principal\n");
                                    break;

                                default:
                                    printf("Choix invalide\n");
                                    break;
                            }

                        } while (choixProprietaire != 0 &&
                                 continuer == 1);
                    }
                    break;
            }
        }
        else
        {
            printf("Choix invalide !\n");
        }
    }

    printf("Merci et a bientot !\n");

    return 0;
}
