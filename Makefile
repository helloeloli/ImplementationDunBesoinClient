.PHONY: clean doc re

#### Définition des variables ####
CC = gcc
CFLAGS = -c -Wall -std=c11
LDFLAGS = -lm

### Nom de la cible ###
EXEC = sae

### Dossiers ###
SRC_DIR = source
OBJ_DIR = obj

### Fichiers sources et objets ###
OBJ = $(OBJ_DIR)/main.o \
      $(OBJ_DIR)/fichier.o \
      $(OBJ_DIR)/produit.o \
      $(OBJ_DIR)/globale.o \
      $(OBJ_DIR)/affichage.o

#### Cible principale : compilation complète ####
$(EXEC): $(OBJ)
	$(CC) -o $(EXEC) $(OBJ) $(LDFLAGS)

#### Compilation des fichiers objets ####
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c | $(OBJ_DIR)
	$(CC) $(CFLAGS) $< -o $@

#### Création du dossier obj ####
$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

#### Dépendances ####
$(OBJ_DIR)/fichier.o: $(SRC_DIR)/fichier.c $(SRC_DIR)/fichier.h
$(OBJ_DIR)/produit.o: $(SRC_DIR)/produit.c $(SRC_DIR)/produit.h
$(OBJ_DIR)/globale.o: $(SRC_DIR)/globale.c $(SRC_DIR)/globale.h
$(OBJ_DIR)/affichage.o: $(SRC_DIR)/affichage.c $(SRC_DIR)/affichage.h
$(OBJ_DIR)/main.o: $(SRC_DIR)/main.c $(SRC_DIR)/fichier.h $(SRC_DIR)/produit.h $(SRC_DIR)/globale.h $(SRC_DIR)/affichage.h

#### Documentation Doxygen ####
doc:
	doxygen

#### Nettoyage ####
clean:
	rm -rf $(OBJ_DIR) $(EXEC)

#### Recompilation complète ####
re: clean $(EXEC)
