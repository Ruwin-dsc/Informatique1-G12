/*
Exercice 5 : la bibliothèque (structures imbriquées)

Une bibliothèque gère des livres. Chaque livre a un titre, un indicateur « emprunté ou non » et une date de retour prévue, qui est elle-même une structure (jour, mois, année).

Écrire :

void afficherDate(struct Date d) affiche une date au format 01/12/2026 ;
int comparerDates(struct Date a, struct Date b) renvoie -1 si a est avant b, 1 si elle est après, 0 si les dates sont égales ;
int emprunter(struct Livre *l, struct Date retour) emprunte le livre s'il est disponible et enregistre la date de retour. Le main doit savoir si l'emprunt a réussi ;
void rendre(struct Livre *l) rend le livre ;
int compterRetards(struct Livre tab[], int n, struct Date aujourdhui) affiche les livres en retard et renvoie leur nombre.

Scénario du main (on est le 09/12/2026) :

Le Petit Prince est emprunté jusqu'au 01/12, Dune jusqu'au 20/12, 1984 jusqu'au 30/11.
On essaie d'emprunter Dune une deuxième fois, ce qui doit être refusé.
1984 est rendu.
On affiche les retards.
*/