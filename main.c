#include <stdio.h>
#include "interface.h"

int main(void)
{
    int choix;
    int continuer = 1;

    printf("Hola, bienvenue dans le meilleur distributeur de boissons\n");

    while (continuer == 1)
    {
        afficherMenu();

        choix = saisirEntier();

        if (feof(stdin) || ferror(stdin))
        {
            break;
        }

        if (choixValide(choix) == 1)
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
                    printf("Etat de la caisse\n");
                    break;

                case 9:
                    printf("Menu proprietaire\n");
                    break;
            }
        }
        else
        {
            printf("Choix invalide !\n");
        }
    }

    return 0;
}
