#include "fichier.h"
#include <stdio.h>

int sauvegardeFichier(int tref[], int tqte[], float tprix[], int tseuil[],int tlog){
FILE *fo;
int i=0; 
fo = fopen("source/produits.txt","w");
if (!fo){
printf("Erreur d'ouverture du fichier en écriture\n");
    return -1;
}
fprintf(fo,"%d %d %.2f %d\n",tref[i],tqte[i],tprix[i],tseuil[i]);
for(i=0;i<tlog;i++){
    fprintf(fo,"%d %d %.2f %d\n",tref[i],tqte[i],tprix[i],tseuil[i]);
}
	fclose(fo);
    return 1;
}


int chargementFichier(int tref[], int tqte[], float tprix[], int tseuil[],int tmax){
FILE *fo;
int r,q,s,i=0; 
float p;
fo = fopen("source/produits.txt","r"); 
if (!fo){
    printf("Erreur d'ouverture du fichier en lecture\n");
    return -1;
}
fscanf(fo,"%d%d%f%d",&r,&q,&p,&s);
while (!feof(fo)){
    if (i==tmax){
			printf("tableau plein\n");
            fclose(fo);
			return -2;
    }
    tref[i]=r;
    tqte[i]=q;
    tprix[i]=p;
    tseuil[i]=s;
    i+=1;
    fscanf(fo,"%d%d%f%d",&r,&q,&p,&s);
}  
	fclose(fo);
	return i; 
}
