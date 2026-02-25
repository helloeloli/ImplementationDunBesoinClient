/** 
* @file globale.h
* @brief Déclarations des fonctions globales de gestion des produits
*
* Ce fichier contient les déclarations des fonctions globales utilisées pour
* gérer les produits dans un inventaire, y compris l'ajout, la suppression,
* la modification des prix et des seuils, ainsi que le traitement des commandes.
*
* @author Elora LIAGRE & Shreya ANGIA
* @date Octobre 2025
*/

/**
* @brief teste les valeurs et ajoute un produit dans les tableaux
* @param tref le tableau des références
* @param tqte le tableau des quantités
* @param tprix le tableau des prix
* @param tseuil le tableau des seuils
* @param tlog Le nombre de produit dans le tableau (taille logique)
* @param tmax Le nombre maximum de produit dans le tableau (taille physique)
*/
void globaleAjoutProduit(int tref[], int tqte[], float tprix[], int tseuil[], int *tlog, int tmax);


/**
* @brief teste les valeurs et supprime un produit des tableaux
* @param tref le tableau des références
* @param tqte le tableau des quantités
* @param tprix le tableau des prix
* @param tseuil le tableau des seuils
* @param tlog Le nombre de produit dans le tableau (taille logique)
*/
void globaleSuppProduit(int tref[], int tqte[], float tprix[], int tseuil[], int *tlog);


/**
* @brief teste les valeurs et modifie le seuil d'un produit dans le tableau seuil
* @param tref le tableau des références
* @param tprix le tableau des prix
* @param tlog le nombre de produit dans le tableau (taille logique)
*/
void globaleModifPrix(int tref[], float tprix[], int tlog);


/**
* @brief teste les valeurs et modifie le seuil d'un produit dans le tableau seuil
* @param tref le tableau des références
* @param tseuil le tableau des seuils
* @param tlog le nombre de produit dans le tableau (taille logique)
*/
void globaleModifSeuil(int tref[], int tseuil[], int tlog);



/**
 * @brief Gestion d'une commande
 * 
 * Cette fonction permet de gérer une commande en demandant à l'utilisateur de saisir
 * les références et les quantités de produit qu'il souhaite commander. Elle
 * vérifie si ces quantités sont disponibles et si le seuil est suffisant.
 * Résuit ensuite les quantités dans le tableau, en fonction des quantités du produit commandé.
 * 
 * @param tref Le tableau des références
 * @param tqte Le tableau des quantités
 * @param tlog nombre de produit dans le tableau (taille logique)
 */
void globaleCommande(int tref[], int tqte[], int *tlog);

/**
 * @brief Affiche un produit spécifique en fonction de sa référence
 * @param tref tableau des références
 * @param tqte tableau des quantités
 * @param tprix tableau des prix
 * @param tseuil tableau des seuils de sécurité
 * @param tlog longueur du tableau (taille logique)
 */
void globaleAff1Produit(int tref[], int tqte[], float tprix[], int tseuil[], int tlog);


/**
 * @brief Fonction de gestion d'un devis
 * 
 * Cette fonction permet de gérer un devis en demandant à l'utilisateur de saisir
 * les références et les quantités de produit qu'il souhaite commander. Elle
 * vérifie si ces quantités sont disponibles et si le seuil est suffisant.
 * Elle ajoute les éléments du devis dans des tableaux et calcule le montant total.
 * Enfin, elle affiche le devis.
 * 
 * @param tref Le tableau des références
 * @param tqte Le tableau des quantités
 * @param tprix Le tableau des prix
 * @param tlog nombre de produit dans le tableau (taille logique)
 * @param trefCmd Le tableau des références du devis
 * @param tqteCmd Le tableau des quantités du devis
 * @param tprixCmd Le tableau des montants du devis
 * @param tlogCmd La longueur logique du tableau du devis
 */
void globaleDevis(int tref[], int tqte[], float tprix[], int tlog, int trefCmd[], int tqteCmd[], float tprixCmd[], int tlogCmd);


/**
 * @brief Fonction principale de gestion du choix de l'utilisateur et qui gère appelles toutes les fonctionnalités
 */
void fGlobale(void);



