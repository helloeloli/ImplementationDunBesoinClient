/**
 * @file affichage.h
 * @brief Fontions d'affichage des produits et du menu
 * @author Elora LIAGRE & Shreya ANGIA
 * @date Octobre 2025
 */


/**
 * @brief Affiche le menu de l'application
 *
 * Affiche le menu de l'application avec les différentes options :
 *   - Quitter l'application
 *   - Ajouter un produit
 *   - Supprimer un produit
 *   - Modifier le seuil de sécurité d'un produit
 *   - Modifier le prix d'un produit
 *   - Affichage des stocks complets
 *   - Affichage des stocks en risque de rupture
 *   - Passer une commande
 */
void affichageMenu(void);


/**
 * @brief Affiche le menu de l'application et récupère le choix de l'utilisateur
 * @return Le choix de l'utilisateur
 */
int Choix(void);



/**
 * @brief Affiche les stocks complets
 * @param tref tableau des references
 * @param tqte tableau des quantites
 * @param tprix tableau des prix
 * @param tseuil tableau des seuils
 * @param tlog longueur du tableau (taille logique)
 */
void faffichageP(int tref[], int tqte[], float tprix[], int tseuil[],int tlog);


/**
 * @brief Affiche les livres en risque de rupture de stock
 * @param tref tableau des références
 * @param tqte tableau des quantités
 * @param tprix tableau des prix
 * @param tseuil tableau des seuils de sécurité
 * @param tlog longueur du tableau (taille logique)
 */
void affichRuptureStock(int tref[], int tqte[], float tprix[], int tseuil[], int tlog);


/**
 * @brief Affiche un produit spécifique en fonction de sa référence
 * @param tref tableau des références
 * @param tqte tableau des quantités
 * @param tprix tableau des prix
 * @param tseuil tableau des seuils de sécurité
 * @param tlog longueur du tableau (taille logique)
 * @param ref référence du produit à afficher
 */
void affich1Arti(int tref[], int tqte[], float tprix[], int tseuil[], int tlog,int ref);


/**
 * @brief Affiche le devis d'une commande
 * @param trefCmd tableau des references des produits commandés
 * @param tqteCmd tableau des quantités des produits commandés
 * @param tprixCmd tableau des montants des produits commandés
 * @param montant le montant total de la commande
 * @param tlogCmd longueur du tableau des commandes (taille logique)
 */
void affichDevis(int trefCmd[], int tqteCmd[], float tprixCmd[], float montant, int tlogCmd);

