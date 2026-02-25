#include <stdio.h>
#include "produit.h"
#include "fichier.h" 
#include "globale.h"
#include "affichage.h"

void globaleAjoutProduit(int tref[], int tqte[], float tprix[], int tseuil[], int *tlog, int tmax)
{
    int ref, qte, seuil;
    float prix;

    if (*tlog < 0 || *tlog >= tmax) 
    {
        printf("Erreur : taille logique du fichier invalide (%d)\n", *tlog);
        return;
    } 

    // ======= Saisie du numéro de référence =======
    printf("Donnez le numéro de référence du produit : ");
    scanf("%d", &ref);
    while (ref < 0) 
    {
        printf("Référence invalide. Veuillez saisir un entier positif :\n");
        scanf("%d", &ref);
    }

    // ======= Saisie de la quantité =======
    printf("Donnez la quantité existante de ce produit : ");
    scanf("%d", &qte);
    while (qte < 0) 
    {
        printf("Quantité invalide. Veuillez saisir un entier positif.\n");
        scanf("%d", &qte);
    }

    // ======= Saisie du prix =======
    printf("Donnez le prix unitaire de ce produit : ");
    scanf("%f", &prix);
    while (prix <= 0) 
    {
        printf("Prix invalide. Veuillez saisir un nombre positif :\n");
        scanf("%f", &prix);
    }

    // ======= Saisie  du seuil =======
    printf("Donnez le seuil de sécurité de ce produit : ");
    scanf("%d", &seuil); 
    while (seuil < 0) 
    {
        printf("Seuil invalide. Veuillez saisir un entier positif : \n");
        scanf("%d", &seuil);
    }

    // ======= Ajout du produit =======
    ajoutProduit(tref, tqte, tprix, tseuil, tlog, tmax, ref, qte, prix, seuil);

    printf("\nProduit ajouté avec succès !\n");
    printf("Référence : %d  |  Quantité : %d  |  Prix : %.2f  |  Seuil : %d\n",
           tref[*tlog - 1], tqte[*tlog - 1], tprix[*tlog - 1], tseuil[*tlog - 1]);
}

void globaleSuppProduit(int tref[], int tqte[], float tprix[], int tseuil[], int *tlog)
{
    int rProd;
    // ======= Saisie du numéro de la réference du produit à supprimer =======
    printf("Donnez la référence du produit à supprimer : ");
    scanf("%d", &rProd);
    while (rProd < 0) 
    {
        printf("Référence invalide. Veuillez saisir un entier positif : ");
        scanf("%d", &rProd);
    }

    // ======= Suppression du produit =======
    Suppr(tref, tqte, tprix, tseuil, tlog, rProd);
    printf("Produit supprimé avec succès.\n");
}

void globaleModifSeuil(int tref[], int tseuil[], int tlog)
{
    int rProd, nvSeuil;
    // ======= Saisie du numéro de la réference du produit à modifier =======
    printf("Donnez la référence du produit dont vous voulez modifier le seuil : ");
    scanf("%d", &rProd);
    while (rProd < 0) 
    {
        printf("Référence invalide. Veuillez saisir un entier positif : ");
        scanf("%d", &rProd);
    }
    
    // ======= Saisie du nouveau seuil =======
    printf("Donnez le nouveau seuil de sécurité : ");
    scanf("%d", &nvSeuil);
    while (nvSeuil < 0) 
    {
        printf("Seuil invalide. Veuillez saisir un entier positif : ");
        scanf("%d", &nvSeuil);
    }

    // ======= Modification du seuil =======
    ModifSeuil(tref, tseuil, nvSeuil, rProd, tlog);
    printf("Seuil modifié avec succès.\n");
}

void globaleModifPrix(int tref[], float tprix[], int tlog)
{
    int ref;
    float nvPrix;

    // ======= Saisie du numéro de la réference du produit à modifier =======
    printf("Donnez la référence du produit dont vous voulez modifier le prix : ");
    scanf("%d", &ref);
    while (ref < 0) 
    {
        printf("Référence invalide. Veuillez saisir un entier positif : ");
        scanf("%d", &ref);
    }

    // ======= Saisie du nouveau prix =======
    printf("Donnez le nouveau prix : ");
    scanf("%f", &nvPrix);
    while (nvPrix <= 0) 
    {
        printf("Prix invalide. Veuillez saisir un nombre positif : ");
        scanf("%f", &nvPrix);
    }

    // ======= Modification du prix =======
    modifPrix(tref, ref, tprix, nvPrix, &tlog);
    printf("Prix du produit %d modifié avec succès.\n", ref);
}

void globaleCommande(int tref[], int tqte[], int *tlog)
{
    int valide, ref, qteCmd; 
    int i;
    char choix = 'o'; 

    printf (" ==== Début de la commande ==== \n\n");

    while (choix == 'O' || choix == 'o') 
    {

        // ======= Saisie de la référence =======
        printf("Donnez la référence du produit commandé : ");
        scanf("%d", &ref);
        while (ref < 0) 
        {
            printf("Référence invalide. Veuillez saisir un entier positif : ");
            scanf("%d", &ref);
        }

        // ======= Saisie de la quantité =======
        printf("Donnez la quantité de produit commandé : ");
        scanf("%d", &qteCmd);
        while (qteCmd <= 0) 
        {
            printf("Quantité invalide. Veuillez saisir un entier positif : ");
            scanf("%d", &qteCmd);
        }
        
        // ======= Traitement de la commande =======
        commande(tref, tqte, *tlog, ref, qteCmd, &valide);
        i = RechTab(tref, *tlog, ref);

        if (valide == -1)
            printf("Référence non trouvée.\n");
        else if (valide == -2)
            printf("Quantité insuffisante pour satisfaire la commande.\n");
        else if (valide == 0)
        {
            printf ("Le produit a été commandé avec succès ! \n"); 
            printf ("Référence : %d Nouvelle quantité : %d \n", ref,tqte[i]);
        }

        // ======= Demande de poursuite ======= 
        printf("\nVoulez-vous saisir une autre produit ? (o/n) : ");
        scanf(" %c", &choix); 
        while (choix != 'o' && choix != 'O' && choix != 'n' && choix != 'N') 
        {
            printf("Choix invalide. Veuillez répondre par 'o' ou 'n' : ");
            scanf(" %c", &choix);
        }
    }

    printf("\n ==== Fin de la commande ====\n");
}


void globaleAff1Produit(int tref[], int tqte[], float tprix[], int tseuil[], int tlog)
{
    int ref;
    // ======= Saisie du numéro de la réference du produit à afficher =======
    printf("Donnez la référence du produit à afficher : ");
    scanf("%d", &ref);
    while (ref < 0) 
    {
        printf("Référence invalide. Veuillez saisir un entier positif : ");
        scanf("%d", &ref);
    }

    // ======= Affichage du produit =======
    affich1Arti(tref, tqte, tprix, tseuil, tlog, ref);
}


void globaleDevis(int tref[], int tqte[], float tprix[], int tlog, int trefCmd[], int tqteCmd[], float tprixCmd[], int tlogCmd)
{
    int i;
    float montantTot = 0.0;
    int valide, ref, qteCmd;
    char choix = 'o';
    int tmax = 100; 

    printf (" ==== Début du devis ==== \n\n");

    while (choix == 'O' || choix == 'o')
    {

        /* saisie référence */
        printf("Donnez la référence du produit à commander : ");
        scanf("%d", &ref);
        while (ref < 0) {
            printf("Référence invalide. Veuillez saisir un entier positif : ");
            scanf("%d", &ref);
        }

        /* saisie quantité */
        printf("Donnez la quantité de produit à commander : ");
        scanf("%d", &qteCmd);
        while (qteCmd <= 0) {
            printf("Quantité invalide. Veuillez saisir un entier positif : ");
            scanf("%d", &qteCmd);
        }

        /* traitement du devis */
        i = RechTab(tref, tlog, ref);
        if (i == -1) {
            printf("Référence non trouvée.\n");
        } else {
            valide = verifQte(tqte, qteCmd, i);
            if (valide == -2) {
                printf("Quantité insuffisante pour satisfaire la commande.\n");
            } 
            else 
            {
                devis(trefCmd, tqteCmd, tprixCmd, tprix, &tlogCmd, ref, qteCmd, i, tmax);
                montantTot += tprixCmd[tlogCmd - 1];
                printf("Ligne de devis ajoutée : ref = %d |  qte = %d | montant = %.2f\n", ref, qteCmd, tprixCmd[tlogCmd - 1]);
            }
        }

        /* demande de poursuite */
        printf("\nVoulez-vous saisir une autre produit ? (o/n) : ");
        scanf(" %c", &choix);
        while (choix != 'o' && choix != 'O' && choix != 'n' && choix != 'N') 
        {
            printf("Choix invalide. Veuillez répondre par 'o' ou 'n' : ");
            scanf(" %c", &choix); 
        }
    }

    printf("\n ==== Fin de devis ====\n\n");

    affichDevis(trefCmd, tqteCmd, tprixCmd, montantTot, tlogCmd);

    
}

void fGlobale(void)
{
    int tref[100], tqte[100], tseuil[100];
    float tprix[100];
    int tlog, tlogCmd = 0, save;
    int tmax = 100;
    char choix;
    int trefCmd[100], tqteCmd[100];
    float tprixCmd[100];

    // ======= Chargement des données depuis le fichier =======
    tlog = chargementFichier(tref, tqte, tprix, tseuil,tmax);

    choix = Choix(); // Affiche le menu et récupère le choix de l'utilisateur 

    while(choix !=0)
    {
        switch(choix)
        {
            case 1: 
                globaleAjoutProduit(tref, tqte, tprix, tseuil, &tlog, tmax);
                printf("\n|||||||||||||||||||||||||||||||||||||||||||||||||||\n\n");
                break;
            case 2:
                globaleSuppProduit(tref, tqte, tprix, tseuil, &tlog);
                printf("\n|||||||||||||||||||||||||||||||||||||||||||||||||||\n\n");
                break;
            case 3:
                globaleModifSeuil(tref, tseuil, tlog);
                printf("\n|||||||||||||||||||||||||||||||||||||||||||||||||||\n\n");
                break;
            case 4:
                globaleModifPrix(tref, tprix, tlog);
                printf("\n|||||||||||||||||||||||||||||||||||||||||||||||||||\n\n");
                break;
            case 5:
                faffichageP(tref, tqte, tprix, tseuil, tlog);
                printf("\n|||||||||||||||||||||||||||||||||||||||||||||||||||\n\n");
                break;
            case 6:
                affichRuptureStock(tref, tqte, tprix, tseuil, tlog);
                printf("\n|||||||||||||||||||||||||||||||||||||||||||||||||||\n\n");
                break;
            case 7:
                globaleCommande(tref, tqte, &tlog);
                printf("\n|||||||||||||||||||||||||||||||||||||||||||||||||||\n\n");
                break; 
            case 8:
                globaleDevis(tref, tqte, tprix, tlog, trefCmd, tqteCmd, tprixCmd, tlogCmd);
                printf("\n|||||||||||||||||||||||||||||||||||||||||||||||||||\n\n");
                break;
            case 9:
                globaleAff1Produit(tref, tqte, tprix, tseuil, tlog);
                printf("\n|||||||||||||||||||||||||||||||||||||||||||||||||||\n\n");
                break;
            default:
                printf("Choix invalide. Veuillez réessayer.\n");
                printf("\n|||||||||||||||||||||||||||||||||||||||||||||||||||\n\n");
                break;

        }

        choix = Choix();
        printf("\n|||||||||||||||||||||||||||||||||||||||||||||||||||\n\n");

    }

    // ======= Sauvegarde des données dans le fichier =======
    save = sauvegardeFichier(tref, tqte, tprix, tseuil, tlog);
    if (save == 1)
        printf("Données sauvegardées avec succès !\n");
    else
        printf("Erreur lors de la sauvegarde des données.\n");

}
