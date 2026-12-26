#include <stdio.h>
#include "interface.h"

void afficherleMenu(void)
{
    printf("\n====================================\n");
    printf("    DISTRIBUTEUR DE BOISSONS\n");
    printf("====================================\n\n");

    printf("1. Cappuccino        0.80 EUR\n");
    printf("2. Expresso          0.70 EUR\n");
    printf("3. Chocolat          1.20 EUR\n");
    printf("4. The citron        1.10 EUR\n");
    printf("5. Potage            1.80 EUR\n");

    printf("\n------------------------------------\n");
    printf("8. Etat de la caisse\n");
    printf("9. Menu proprietaire\n");
    printf("------------------------------------\n");
}

int saisirEnt(void)
{
    int choix;
    int c;

    while (scanf("%d", &choix) != 1)
    {
        if (feof(stdin) || ferror(stdin))
        {
            return -1;
        }

        while ((c = getchar()) != '\n' && c != EOF)
        {
        }

        printf("Saisie invalide, reessayez : ");
    }

    return choix;
}

int choixquimarche(int choix)
{
    if ((choix >= 1 && choix <= 5) ||
        choix == 8 || choix == 9)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int verifierleCode(int codeProprietaire)
{
    int codeSaisi;

    printf("Saisir le code proprietaire : ");
    codeSaisi = saisirEnt();

    if (codeSaisi == codeProprietaire)
    {
        printf("Acces autorise\n");
        return 1;
    }
    else
    {
        printf("Acces refuse\n");
        return 0;
    }
}

void afficherLemenuproprietaire(void)
{
    printf("\n====================================\n");
    printf("         MENU PROPRIETAIRE\n");
    printf("====================================\n");

    printf("1. Approvisionner les boissons\n");
    printf("2. Cloturer la journee\n");
    printf("3. Arreter la machine\n");
    printf("0. Retour au menu principal\n");
}
