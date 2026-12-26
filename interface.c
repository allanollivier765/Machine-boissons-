#include <stdio.h>
#include "interface.h"

void afficherleMenu(void)
{
    printf("\n====================================\n");
    printf("    DISTRIBUTEUR DE BOISSONS\n");
    printf("======================================\n\n");

    printf("1. Cappuccino        0.80 EUR\n");
    printf("2. Expresso          0.70 EUR\n");
    printf("3. Chocolat          1.20 EUR\n");
    printf("4. The citron        1.10 EUR\n");
    printf("5. Potage            1.80 EUR\n");

    printf("\n------------------------------------\n");
    printf("8. Etat de la caisse\n");
    printf("9. Menu proprietaire\n");
    printf("---------------------------------------\n");
  int choix;
  scanf("%d",&choix);

    printf("\nVotre choix : %d ", choix);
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
