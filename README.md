# :sparkles: SAE_1.01_ANGIA_LIAGRE :sparkles:


# Implémentation d'un besoin client

Ce projet est un système de gestion d'inventaire développé en C. Il permet de gérer un inventaire de produits avec diverses fonctionnalités.

## :busts_in_silhouette: Auteurs 

> Elora LIAGRE <br>
> Shreya ANGIA

Groupe 5 - 1er Année - IUT Clermont Auvergne - BUT Informatique

## :diamond_shape_with_a_dot_inside: Fonctionnalités

Le système permet de :

- Ajouter des produits à l'inventaire
- Supprimer des produits
- Modifier les prix des produits
- Modifier les seuils de sécurité
- Gérer les commandes
- Créer des devis
- Afficher le stock au complets 
- Afficher les produits en risque de rupture 
- Afficher les détails d'un produit spécifique

## :diamond_shape_with_a_dot_inside: Structure du Projet

```
.  
├── source/             # Code source  
│   ├── affichage.c/h   # Fonctions d'affichage  
│   ├── fichier.c/h     # Gestion des fichiers  
│   ├── globale.c/h     # Fonctions principales  
│   ├── main.c          # Point d'entrée  
│   ├── produit.c/h     # Gestion des produits  
│   ├── tests.c/h       # Tests unitaires  
│   └── produits.txt    # Données des produits  
├── docs/               # Documentation générée par Doxygen  
│   ├── html/           # Documentation HTML consultable via navigateur  
│   └── latex/          # Fichiers LaTeX pour génération PDF  
├── Doxyfile            # Configuration Doxygen  
├── Makefile            # Configuration de compilation  
├── SAE 1.01.pdf         # Rapport du projet  
└── .gitignore          # Fichiers et dossiers à exclure  
```

## :diamond_shape_with_a_dot_inside: Compilation et Utilisation

1. **Compiler le projet**
   - Compilation standard :
     ```bash
     make
     ```
     Cela génère l'exécutable `sae` dans le répertoire racine.<br><br>
   - Recompilation complète (nettoyage + compilation) :
     ```bash
     make clean && make
     ```
     ou simplement :
     ```bash
     make re
     ```

2. **Exécuter le programme**
   ```bash
   ./sae

## :diamond_shape_with_a_dot_inside: Format des Données

Les produits sont stockés dans le fichier `produits.txt` avec les informations suivantes :
- Référence (identifiant unique)
- Quantité en stock
- Prix unitaire
- Seuil de sécurité
