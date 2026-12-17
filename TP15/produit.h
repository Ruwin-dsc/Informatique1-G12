#define PRODUIT_TAILLE 3 
#define TAUX_REMISE 20.0

typedef struct {
    char nom[20];
    float prix;
    int stock;
} produit;

void afficherCatalogue(produit catalogue[]);
void afficherProduit(produit p);
void appliquerRemise(produit *p, float remise);