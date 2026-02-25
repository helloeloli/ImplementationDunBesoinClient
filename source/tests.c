#include <stdio.h>

#include "fichier.h"
#include "produit.h"
#include "affichage.h"
#include "globale.h"
#include "tests.h"

void testChargement(void){
    int tlog, tqte[100], tseuil[100], tref[100], tmax=100;
    float tprix[100];

    printf("Test pour charger le fichier produits.txt\n");
    tlog=chargementFichier(tref,tqte,tprix,tseuil,tmax);

    if(tlog<0){
        printf("Erreur lors du chargement du fichier\n");
        return;
    }

    printf("Taille logique : %d \n",tlog);
    faffichageP(tref,tqte,tprix,tseuil,tlog);  

    printf("\nFin du test de chargement\n");
 } 

void testSauvegarde(void){
    int tlog, p, tqte[100], tseuil[100], tref[100], tmax=100;
    float tprix[100];

    printf("Test pour sauvegarder le fichier produits.txt\n");
    tlog=chargementFichier(tref,tqte,tprix,tseuil,tmax);

    printf("Taille logique : %d \n",tlog);
    faffichageP(tref,tqte,tprix,tseuil,tlog);
    ajoutProduit(tref,tqte,tprix,tseuil,&tlog,100,1,1,1,1);

    printf("Taille logique : %d \n",tlog);
    faffichageP(tref,tqte,tprix,tseuil,tlog);

    p=sauvegardeFichier(tref,tqte,tprix,tseuil,tlog);
    printf("si sauvegarde réussi 1 si erreur -1: %d",p);

    printf("\nFin du test de sauvegarde\n");
}

void testChoix(void){
    int t;
    printf("Test de la fonction choix\n");

    t=Choix();
    printf("Le choix est: %d\n",t);
    
    printf("\nFin du test de choix\n");
}


void testAffichageP(void){
    int tlog, tqte[100], tseuil[100], tref[100], tmax=100;
    float tprix[100];

    printf("Test affichage des produits\n");
    tlog=chargementFichier(tref,tqte,tprix,tseuil,tmax);

    faffichageP(tref,tqte,tprix,tseuil,tlog);

    printf("\nFin du test d'affichage\n");
}

void testRisqueStock(void)
{
    int tref[100], tqte[100], tseuil[100];
    float tprix[100]; 
    int tlog, tmax = 100; 
    printf("Test des produits en risque de rupture de stock\n");

    tlog = chargementFichier(tref,tqte,tprix,tseuil,tmax);
    affichRuptureStock(tref,tqte,tprix,tseuil,tlog);

    printf("\nFin du test de risque de stock\n");
}


void testSup(void){
    int tqte[100], tseuil[100], tref[100], tmax=100, tlog;
    float tprix[100];
    printf("Test de la suppression d'un produit\n");

    tlog=chargementFichier(tref,tqte,tprix,tseuil,tmax);
    printf("Taille logique: %d\n",tlog);
    Suppr(tref,tqte,tprix,tseuil,&tlog,1);
    printf("Taille logique: %d\n",tlog);

    printf("Fin du test de suppression\n");
}


void testCommande(void)
{
    int tref[100], tqte[100], tseuil[100];
    float tprix[100]; 
    int tlog, tmax = 100; 
    int valide, ref,qteCmd;
    int i;
    printf("Test de la fonction commande \n");

    tlog = chargementFichier(tref,tqte,tprix,tseuil,tmax);
    printf("Taille logique initiale : %d\n", tlog);
    faffichageP(tref,tqte,tprix,tseuil,tlog);

    commande(tref,tqte,tlog,3,2,&valide);
    printf("Valeur de valide (-1 existe pas -2 pas assez d'article pour la commande 0 si pas de soucis): %d\n", valide);
    if (valide == 0)
    {
        printf ("Le produit a été commandé avec succès ! \n");
    }
    commande(tref,tqte,tlog,1,2,&valide);
    printf("Valeur de valide (-1 existe pas -2 pas assez d'article pour la commande 0 si pas de soucis): %d\n", valide);
    if (valide == 0)
    {
        printf ("Le produit a été commandé avec succès ! \n");
    }
    commande(tref,tqte,tlog,99,2,&valide);
    printf("Valeur de valide (-1 existe pas -2 pas assez d'article pour la commande 0 si pas de soucis): %d\n", valide);
    if (valide == 0)
    {
        printf ("Le produit a été commandé avec succès ! \n");
    }
    faffichageP(tref,tqte,tprix,tseuil,tlog);
    printf("\nFin du test de commande\n");
} 


void testAjoutProduit(void)
{
    int tref[100], tqte[100], tseuil[100];
    float tprix[100];
    int tlog, tmax = 100; 
    
    printf("Début test d'ajout d'un produit \n");
    tlog = chargementFichier(tref,tqte,tprix,tseuil,tmax);
    printf("tlog initial = %d\n", tlog); // Affichage de contrôle
    
    if (tlog < 0 || tlog >= tmax) {
        printf("Erreur: tlog invalide (%d)\n", tlog);
        return;
    }
    
    ajoutProduit(tref,tqte,tprix,tseuil,&tlog,tmax,112,40,15,12);
        
    printf("Produit ajouté : %d %d %.2f %d\n", tref[tlog-1], tqte[tlog-1], tprix[tlog-1], tseuil[tlog-1]);
    printf("Fin test d'ajout d'un produit \n");
} 

void testModifPrix(void)
{
    int tref[100];
    float tprix[100];
    int tqte[100], tseuil[100];
    int tlog, tmax = 100;
    int i;

    printf("Début test modification de prix \n");
    tlog = chargementFichier(tref,tqte,tprix,tseuil,tmax);
    printf("tlog initial = %d\n", tlog); // Affichage de contrôle
    
    if (tlog < 0 || tlog >= tmax) {
        printf("Erreur: tlog invalide (%d)\n", tlog);  
        return; 
    };
    printf("Cas où le prix du produit est modifié .\n");
    i = RechTab(tref,tlog,74);
    printf("Référence :%d , Prix :%.2f \n", tref[i], tprix[i]);
    modifPrix(tref,74,tprix,35,&tlog); 
    printf("Référence :%d , Prix :%.2f \n", tref[i], tprix[i]);
    printf("\nCas où le produit n'est pas trouvé .\n");
    modifPrix(tref,76,tprix,35,&tlog); 
    printf("Fin de test modification de prix. \n");

}

void testModifSeuil(void)
{
    int tref[100];
    float tprix[100];
    int tqte[100], tseuil[100];
    int tlog, tmax = 100;
    int i;

    printf("Début test modification de seuil \n");
    tlog = chargementFichier(tref,tqte,tprix,tseuil,tmax);
    printf("tlog initial = %d\n", tlog); // Affichage de contrôle
    
    if (tlog < 0 || tlog >= tmax) {
        printf("Erreur: tlog invalide (%d)\n", tlog);  
        return; 
    };
    printf("Cas où le seuil du produit est modifié .\n");
    i = RechTab(tref,tlog,74);
    printf("Référence :%d , Seuil :%d \n", tref[i], tseuil[i]);
    ModifSeuil(tref,tseuil,35,74,tlog); 
    printf("Référence :%d , Seuil :%d \n", tref[i], tseuil[i]);
    printf("\nCas où le seuil n'est pas trouvé .\n");
    ModifSeuil(tref,tseuil,35,75,tlog); 
    printf("Fin de test modification de seuil. \n");

}

void testRechTab(void)
{
    int tref[100], tqte[100], tseuil[100];
    float tprix[100]; 
    int tlog, tmax = 100; 
    int i;
    printf("Début du test de recherche dans le tableau \n");

    tlog = chargementFichier(tref,tqte,tprix,tseuil,tmax);
    printf("Taille logique initiale : %d\n", tlog);
    faffichageP(tref,tqte,tprix,tseuil,tlog);

    i = RechTab(tref,tlog,3);
    printf("Index de la référence 3 : %d\n", i);

    i = RechTab(tref,tlog,99);
    printf("Index de la référence 99 : %d\n", i);

    printf("\nFin du test de recherche dans le tableau\n");
}

void testDevis(void)
{
    int tref[100], tqte[100], tseuil[100],i;
    float tprix[100]; 
    int tlog, tmax = 100; 
    int trefCmd[100], tqteCmd[100];
    float tprixCmd[100];
    int tlogCmd = 0;

    printf("Début test de la fonction devis \n");

    tlog = chargementFichier(tref,tqte,tprix,tseuil,tmax);
    printf("Taille logique commande : %d\n", tlogCmd);
    i=RechTab(tref,tlog,3);
    devis(trefCmd, tqteCmd, tprixCmd, tprix, &tlogCmd, 3, 2, i, tmax);
    i=RechTab(tref,tlog,2);
    devis(trefCmd, tqteCmd, tprixCmd, tprix, &tlogCmd, 2, -1, i, tmax);
    tlogCmd = 101;
    devis(trefCmd, tqteCmd, tprixCmd, tprix, &tlogCmd , 2, 2, i, tmax);
    tlogCmd = 0;
    devis(trefCmd, tqteCmd, tprixCmd, tprix, &tlogCmd, 2, 2, i, tmax);
    printf("Taille logique commande après ajout : %d\n", tlogCmd);
    printf("\nFin du test de la fonction devis\n");
}

void testglobaleAjoutProduit(void)
{
    int tref[100], tqte[100], tseuil[100];
    float tprix[100];
    int tlog, tmax = 100,t; 
    
    printf("Début test globale ajout d'un produit \n");
    tlog = chargementFichier(tref,tqte,tprix,tseuil,tmax);
    t= tlog;
    faffichageP(tref,tqte,tprix,tseuil,tlog);
    printf("tlog initial = %d\n", tlog); // Affichage de contrôle
    tlog=101; // Forcer une erreur de taille logique
    globaleAjoutProduit(tref, tqte, tprix, tseuil, &tlog, tmax);
    tlog=t; // Rétablir la taille logique correcte
    globaleAjoutProduit(tref, tqte, tprix, tseuil, &tlog, tmax);
    faffichageP(tref,tqte,tprix,tseuil,tlog);

        
    printf("Fin test globale d'ajout d'un produit \n");
}

void testglobaleSuppProduit(void)
{
    int tref[100], tqte[100], tseuil[100];
    float tprix[100];
    int tlog, tmax = 100; 
    
    printf("Début test globale suppression d'un produit \n");
    tlog = chargementFichier(tref,tqte,tprix,tseuil,tmax);
    faffichageP(tref,tqte,tprix,tseuil,tlog);
    printf("tlog initial = %d\n", tlog); // Affichage de contrôle
    
    globaleSuppProduit(tref, tqte, tprix, tseuil, &tlog);
    faffichageP(tref,tqte,tprix,tseuil,tlog);
    printf("tlog après suppression = %d\n", tlog); // Affichage de contrôle

        
    printf("Fin test globale de suppression d'un produit \n");
}

void testglobaleModifPrix(void)
{
    int tref[100], tqte[100], tseuil[100];
    float tprix[100];
    int tlog, tmax = 100, i;

    printf("Début test globale modification de prix \n");
    tlog = chargementFichier(tref,tqte,tprix,tseuil,tmax);
    faffichageP(tref,tqte,tprix,tseuil,tlog);
    globaleModifPrix(tref, tprix, tlog);
    faffichageP(tref,tqte,tprix,tseuil,tlog);
        
    printf("Fin test globale modification de prix \n");
}

void testglobaleModifSeuil(void)
{
    int tref[100], tqte[100], tseuil[100];
    float tprix[100];
    int tlog, tmax = 100, i;

    printf("Début test globale modification de seuil \n");
    tlog = chargementFichier(tref,tqte,tprix,tseuil,tmax);
    faffichageP(tref,tqte,tprix,tseuil,tlog);
    globaleModifSeuil(tref, tseuil, tlog);
    faffichageP(tref,tqte,tprix,tseuil,tlog);
        
    printf("Fin test globale modification de seuil \n");
}

void testglobaleCommande(void)
{
    int tref[100], tqte[100], tseuil[100];
    float tprix[100]; 
    int tlog, tmax = 100; 
    
    printf("Début test globale commande \n");
    tlog = chargementFichier(tref,tqte,tprix,tseuil,tmax);
    faffichageP(tref,tqte,tprix,tseuil,tlog);
    globaleCommande(tref, tqte, &tlog);
    faffichageP(tref,tqte,tprix,tseuil,tlog);
        
    printf("Fin test globale commande \n");
}

void testglobaleAff1Produit(void)
{
    int tref[100], tqte[100], tseuil[100];
    float tprix[100]; 
    int tlog, tmax = 100; 
    
    printf("Début test globale affichage 1 produit \n");
    tlog = chargementFichier(tref,tqte,tprix,tseuil,tmax);
    faffichageP(tref,tqte,tprix,tseuil,tlog);
    globaleAff1Produit(tref, tqte, tprix, tseuil, tlog);
    printf("Fin test globale affichage 1 produit \n");
}

void testglobaleDevis(void)
{
    int tref[100], tqte[100], tseuil[100];
    float tprix[100]; 
    int tlog, tmax = 100; 
    int trefCmd[100], tqteCmd[100];
    float tprixCmd[100];
    int tlogCmd = 0;

    printf("Début test globale de la fonction devis \n");

    tlog = chargementFichier(tref,tqte,tprix,tseuil,tmax);
    globaleDevis(tref, tqte, tprix, tlog, trefCmd, tqteCmd, tprixCmd, tlogCmd);
        
    printf("Fin du test globale de la fonction devis\n");
}

void testglobale(void)
{
    fGlobale();
}

