#include <stdio.h>
#include <stdlib.h>

typedef struct Noeud {
    int valeur;
    struct Noeud* suivant;
} Noeud;

typedef struct File {
    Noeud* sommet;   
    Noeud* queue;
} File;
File* creerFile() {
    File* f = (File*)malloc(sizeof(File));
    f->sommet = NULL;
    f->queue = NULL;
    return f;
}
void enfiler(File* f, int val) {
    Noeud* nouveau = (Noeud*)malloc(sizeof(Noeud));
    nouveau->valeur = val;
    nouveau->suivant = NULL;

    if (f->queue == NULL) {  
    
        f->sommet = nouveau;
        f->queue = nouveau;
    } else {
        f->queue->suivant = nouveau;
        f->queue = nouveau;
    }
}
int defiler(File* f) {
    if (f->sommet == NULL) {
        printf("File vide !\n");
        return -1;
    }

    Noeud* temp = f->sommet;
    int val = temp->valeur;

    f->sommet = temp->suivant;

    if (f->sommet == NULL) {
        f->queue = NULL;
    }

    free(temp);
    return val;
}