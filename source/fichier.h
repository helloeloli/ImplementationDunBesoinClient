/**
 * @file fichier.h
 * @brief Fonctions de gestion de fichiers pour les produits
 * 
 * Ce fichier contient les déclarations des fonctions permettant de sauvegarder
 * et de charger les données des produits depuis et vers un fichier texte.
 * 
 * @author Elora LIAGRE & Shreya ANGIA
 * @date Octobre 2025
 */

/**
 * @brief Sauvegarde les données des produits dans un fichier texte
 * @param tref Le tableau des références
 * @param tqte Le tableau des quantités
 * @param tprix Le tableau des prix
 * @param tseuil Le tableau des seuils
 * @param tlog La taille logique du tableau (nombre de produits)
 * @return 1 si la sauvegarde a réussi, -1 en cas d'erreur
 */
int sauvegardeFichier(int tref[], int tqte[], float tprix[], int tseuil[],int tlog);


/**
 * @brief Charge les données des produits depuis un fichier texte
 * @param tref Le tableau des références
 * @param tqte Le tableau des quantités
 * @param tprix Le tableau des prix
 * @param tseuil Le tableau des seuils
 * @param tmax La taille maximale du tableau (capacité)
 * @return La taille logique du tableau (nombre de produits chargés), -1 en cas d'erreur, -2 si le tableau est plein
 */
int chargementFichier(int tref[], int tqte[], float tprix[], int tseuil[],int tmax);
