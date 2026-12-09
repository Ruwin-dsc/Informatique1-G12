/*
Exercice 1 : la fiche élève

Créer une structure Eleve qui contient un nom, un âge et une 
moyenne. Dans le main, demander ces 
trois informations à l'utilisateur, les ranger dans une 
variable de type struct Eleve, puis 
afficher la fiche et dire si l'élève est admis (moyenne ≥ 10).
*/

#include <stdio.h>

struct Eleve
{
    char nom[30];
    int age;
    float moyenne;
};

int main()
{
    struct Eleve e;

    printf("Nom : ");
    scanf("%s", e.nom);
    printf("Age : ");
    scanf("%d", &e.age);
    printf("Moyenne : ");
    scanf("%f", &e.moyenne);

    printf("\n%s a %d ans et %.2f de moyenne.\n", e.nom, 
        e.age, e.moyenne);

    if (e.moyenne >= 10)
        printf("%s est admis.\n", e.nom);
    else
        printf("%s n'est pas admis.\n", e.nom);

    return 0;
}