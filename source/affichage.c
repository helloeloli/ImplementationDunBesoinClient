#include "fichier.h"
#include "produit.h"
#include "affichage.h"
#include <stdio.h>


void faffichageP(int tref[], int tqte[], float tprix[], int tseuil[],int tlog){
    int i;
    printf("———————————————————————————————————————————————————————————————————\n");
    printf("| Ref Produit\t| Quantité\t| Prix Unitaire\t| Seuil de Sécurité\n");
    printf("———————————————————————————————————————————————————————————————————\n");
    for (i=0;i<tlog;i++){
        printf("|%d\t\t| %d\t\t| %.2f\t\t| %d\n",tref[i],tqte[i],tprix[i],tseuil[i]);
    }
}


void affichageMenu(void) {
    printf("==================================================\n");
    printf("              M E N U   P R I N C I P A L         \n");
    printf("==================================================\n");
    printf("| 0 - Quitter l'application                        |\n");
    printf("| 1 - Ajouter un produit                           |\n");
    printf("| 2 - Supprimer un produit                         |\n");
    printf("| 3 - Modifier le seuil de sécurité d'un produit   |\n");
    printf("| 4 - Modifier le prix d'un produit                |\n");
    printf("| 5 - Affichage du stock complet                   |\n");
    printf("| 6 - Affichage des produits en risque de rupture  |\n");
    printf("| 7 - Passer une commande                          |\n");
    printf("| 8 - Générer un devis                             |\n");
    printf("| 9 - Affichage d'un produit                       |\n");
    printf("==================================================\n");
    printf("Choix : ");
}


int Choix(void){ 
    int choix;
    affichageMenu();
    scanf("%d",&choix);
    return choix;
}



void affichRuptureStock(int tref[], int tqte[], float tprix[], int tseuil[], int tlog)
{
    int i, verif;
    printf("--- Livres en risque de rupture de stock ---\n\n");
    for (i = 0; i < tlog; i++) 
    {
        verif = verifSeuil(tqte, tseuil, i);
        if (verif == 1) 
        {
            printf("╔════════════════════════════╗\n");
            printf("  Référence : %d\n", tref[i]);
            printf("  Quantité  : %d\n", tqte[i]);
            printf("  Prix      : %.2f €\n", tprix[i]);
            printf("  Seuil     : %d\n", tseuil[i]);
            printf("╚════════════════════════════╝\n\n");
        }
    }

}

void affich1Arti(int tref[], int tqte[], float tprix[], int tseuil[], int tlog,int ref)
{
    int i;
    i = RechTab(tref, tlog, ref);
    while (i < 0) 
    {
        printf("Erreur : référence non trouvée. Veuillez ressaisir une référence valide : ");
        scanf("%d", &ref);
        i = RechTab(tref, tlog, ref); 
    }
    printf("╔════════════════════════════╗\n");
    printf("  Référence : %d\n", tref[i]);
    printf("  Quantité  : %d\n", tqte[i]);
    printf("  Prix      : %.2f €\n", tprix[i]);
    printf("  Seuil     : %d\n", tseuil[i]);
    printf("╚════════════════════════════╝\n\n");
    
}

void affichDevis(int trefCmd[], int tqteCmd[], float tprixCmd[], float montant, int tlogCmd)
{
    int i;
    printf("\n=====================================================\n");
    printf("          D E V I S   D E   C O M M A N D E             \n");
    printf("=====================================================\n");
    printf("Référence\t│ Quantité\t│ Montant (€)\n");
    printf("-----------------------------------------------------\n");

    for (i = 0; i < tlogCmd; i++)
        printf("%d\t\t│ %d\t\t│ %.2f\n", trefCmd[i], tqteCmd[i], tprixCmd[i]);

    printf("-----------------------------------------------------\n");
    printf("  Montant total de la commande : %.2f €\n", montant);
    printf("=====================================================\n");
} 

