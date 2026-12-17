#include <stdio.h>
#include "produit.h"

void afficherProduit(produit p) {
    printf("%s - %.2f € - %d en stock\n", p.nom, p.prix, p.stock);
}

void afficherCatalogue(produit catalogue[]) {
    printf("Catalogue:\n");
    for (int i = 0; i < PRODUIT_TAILLE; i++) {
        afficherProduit(catalogue[i]);
    }
}

void appliquerRemise(produit *p, float remise) {
    p->prix -= p->prix * (remise / 100);
}