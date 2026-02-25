/**
 * @file produit.h
 * @brief Fonctions de gestion des produits dans un inventaire
 *
 * Ce fichier contient les fonctions permettant d'ajouter, supprimer,
 * modifier ou rechercher les produits dans un tableau représentant un inventaire.
 *
 * @author Elora LIAGRE & Shreya ANGIA
 * @date Octobre 2025
 */

/**
 * @brief Ajoute un produit dans le tableau
 * @param tref Le tableau des références
 * @param tqte Le tableau des quantités
 * @param tprix Le tableau des prix
 * @param tseuil Le tableau des seuils
 * @param tlog Le nombre de produit dans le tableau (taille logique)
 * @param tmax Le nombre maximum de produit dans le tableau (taille physique)
 * @param ref La référence du produit à ajouter
 * @param qte La quantité du produit à ajouter
 * @param prix Le prix du produit à ajouter
 * @param seuil Le seuil du produit à ajouter
 */
void ajoutProduit(int tref[], int tqte[], float tprix[], int tseuil[], int *tlog, int tmax, int ref, int qte, float prix,int seuil );


/**
 * @brief Modifie le prix d'un produit
 * @param tref Le tableau des références
 * @param ref référence du produit à modifier
 * @param tprix Le tableau des prix
 * @param nvPrix nouveau prix du produit
 * @param tlog Le nombre de produit dans le tableau (taille logique)
 */
void modifPrix(int tref[], int ref, float tprix[], float nvPrix, int *tlog);   


/**
 * @brief Supprime un produit du tableau
 * @param tref tableau des references
 * @param tqte tableau des quantites
 * @param tprix tableau des prix
 * @param tseuil tableau des seuils
 * @param tlog longueur du tableau
 * @param rProd reference du produit a supprimer
 */
void Suppr(int tref[], int tqte[], float tprix[], int tseuil[],int *tlog, int rProd);


/**
 * @brief Recherche un élément dans un tableau
 * @param tab Le tableau dans lequel on recherche l'élément
 * @param tlog La taille logique du tableau
 * @param val La valeur de l'élément à rechercher
 * @return L'indice de l'élément si il est trouvé, -1 sinon
 */
int RechTab(int tab[], int tlog, int val);


/**
 * @brief Modifie le seuil d'un produit
 * @param tref tableau des references
 * @param tseuil tableau des seuils
 * @param nvSeuil nouveau seuil du produit
 * @param rProd reference du produit dont on veux modifier le seuil
 * @param tlog longueur du tableau
 */
void ModifSeuil(int tref[],int tseuil[],int nvSeuil,int rProd,int tlog);


/**
 * @brief Traite une commande
 * @param tref Le tableau des références
 * @param tqte Le tableau des quantités
 * @param tlog La taille logique du tableau
 * @param ref La référence du produit commandé
 * @param qteCmd La quantité commandée
 * @param valide Le résultat de la commande (-1 si la référence n'existe pas, -2 si la quantité est insuffisante, 0 sinon)
 */
void commande(int tref[], int tqte[], int tlog, int ref, int qteCmd, int *valide);


/**
 * @brief Vérifie si la quantité demandée est disponible
 * @param tqte tableau des quantités
 * @param qteCmd quantité demandée
 * @param i l'indice du produit à vérifier
 * @return 0 si la quantité est disponible, -2 sinon
 */
int verifQte(int tqte[], int qteCmd, int i);


/**
 * @brief Met à jour la quantité d'un produit
 * 
 * @param tqte Le tableau des quantités
 * @param qteCmd La quantité commandée
 * @param i L'indice du produit à mettre à jour
 */
void metAJourQte(int tqte[], int qteCmd, int i); 


/**
 * @brief Vérifie si une commande peut être honorée en fonction du seuil
 * @param tqte Le tableau des quantités
 * @param tseuil Le tableau des seuils
 * @param i L'indice du produit à vérifier
 * @return 1 si le produit peut être honoré, 0 sinon
 */
int verifSeuil(int tqte[] ,int tseuil[], int i);


/**
 * @brief Gestion d'un devis
 * 
 * Cette fonction permet d'ajouter un élément au devis.
 * Elle vérifie si la référence existe, si la quantité est valide, si le tableau de commande est plein
 * et si le seuil est suffisant.
 * Elle calcule le montant et ajoute les éléments au tableau de commande.
 * 
 * @param trefCmd Le tableau des références des produits commandés
 * @param tqteCmd Le tableau des quantités des produits commandés
 * @param tprixCmd Le tableau des montants des produits commandés
 * @param tprix Le tableau des prix des produits
 * @param tlogCmd nombre d'éléments dans le tableau de commande (taille logique)
 * @param ref La référence du produit à commander
 * @param qteCmd La quantité du produit à commander
 * @param i L'indice du produit à commander
 * @param tmax La taille maximale du tableau de commande
 */
void devis(int trefCmd[],int tqteCmd[], float tprixCmd[], float tprix[], int *tlogCmd, int ref, int qteCmd, int i, int tmax);

