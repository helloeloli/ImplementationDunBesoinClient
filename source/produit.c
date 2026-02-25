#include <stdio.h>
#include "produit.h"

void ajoutProduit(int tref[], int tqte[], float tprix[], int tseuil[], int *tlog, int tmax, int ref, int qte, float prix,int seuil )
{
    int existe;
    existe = RechTab(tref, *tlog, ref);
    if (*tlog == tmax)
    {
        printf("Erreur le fichier est plein, vous ne pouvez pas ajouter de nouveau produit. \n");
        return;
    } 
    if (existe != -1)
    {
        printf("Erreur : la référence %d existe déjà. \n", ref);
        return;
    }

    tref[*tlog] = ref;
    tqte[*tlog] = qte;
    tprix[*tlog] = prix;
    tseuil[*tlog] = seuil; 
    *tlog = *tlog + 1;
}

void modifPrix(int tref[], int ref, float tprix[], float nvPrix, int *tlog) {
    int i; 
    int r = ref;
    i = RechTab(tref, *tlog, r); 
    while(i < 0)
    {
        printf("Erreur référence non trouvée, veuillez ressaisir une référence valide : ");
        scanf("%d", &r);
        i = RechTab(tref, *tlog, r);
    }
    tprix[i] = nvPrix;
    printf("Prix modifié avec succès \n");
    printf("Référence : %d Prix: %.2f \n", tref[i], tprix[i]);
}


int RechTab(int tab[], int tlog, int val){
    int i;
    for(i=0; i<tlog; i++){
      if(val == tab[i]){
        return i;
      }
    }
    return -1; 
  }

void Suppr(int tref[], int tqte[], float tprix[], int tseuil[], int *tlog, int rProd) {
    int i;
    int r = rProd;

    i = RechTab(tref, *tlog, r); 

    while (i < 0) {
        printf("Erreur : référence non trouvée. Veuillez ressaisir une référence valide : ");
        scanf("%d", &r);
        i = RechTab(tref, *tlog, r); 
    }
    while (tqte[i] > 0) {
        printf("Erreur : le produit ne peut pas être supprimé car sa quantité est supérieure à zéro (%d). \n", tqte[i]);
        return;
    }
    for (int j = i; j < *tlog - 1; j++) {
        tref[j] = tref[j + 1];
        tqte[j] = tqte[j + 1];
        tprix[j] = tprix[j + 1];
        tseuil[j] = tseuil[j + 1];
    }

    (*tlog)--;
}



void ModifSeuil(int tref[], int tseuil[], int nvSeuil, int rProd, int tlog) {
    int p;
    int r = rProd;

    p = RechTab(tref, tlog, r); 

    while (p < 0) {
        printf("Erreur : référence non trouvée. Veuillez ressaisir une référence valide : ");
        scanf("%d", &r);
        p = RechTab(tref, tlog, r); 
    }

    tseuil[p] = nvSeuil;
}

int verifSeuil(int tqte[] ,int tseuil[], int i) 
{
    if (tqte[i] <= tseuil[i])
        return 1;
    return 0;  
} 

void commande(int tref[], int tqte[], int tlog, int ref, int qteCmd, int *valide)
{
    int i, verif;
    i = RechTab(tref, tlog, ref);
    if (i == -1)
    {
        *valide = -1;
        return;
    }
        
    verif = verifQte(tqte,qteCmd,i);
    if (verif == -2)
    { 
        *valide = -2;
        return;
    }
    metAJourQte(tqte,qteCmd,i);
    *valide = 0;

    
} 


int verifQte(int tqte[], int qteCmd, int i)
{
    if((tqte[i] - qteCmd) < 0)
        return -2;
    return 0;
}

void metAJourQte(int tqte[], int qteCmd, int i)
{
    tqte[i] = tqte[i] - qteCmd;
} 

void devis(int trefCmd[],int tqteCmd[], float tprixCmd[], float tprix[], int *tlogCmd, int ref, int qteCmd, int i, int tmax)
{
    float montant;
    int pos = *tlogCmd; 

    if (i == -1) {
        printf("Erreur : référence introuvable, impossible d'ajouter au devis.\n");
        return;
    }

    if (qteCmd <= 0) {
        printf("Erreur : quantité invalide pour le devis.\n");
        return;
    }

    if (*tlogCmd >= tmax) {
        printf("Erreur : le tableau de commande est plein, vous ne pouvez pas ajouter de nouveau produit.\n");
        return;
    }

    montant = tprix[i] * qteCmd;

    /* ajoute à la position courante (*tlogCmd) */
    trefCmd[pos] = ref;
    tqteCmd[pos] = qteCmd;
    tprixCmd[pos] = montant; 

    (*tlogCmd)++;
}

