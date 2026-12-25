
#include <stdio.h>
#include "operation.h"

int main() {
    double a, b, resultat;
    int choix;

    printf("===== CALCULATRICE =====\n");

    printf("1. Addition\n");
    printf("2. Soustraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    printf("Choisissez une operation : ");
    scanf("%d", &choix);

    printf("Entrez le premier nombre : ");
    scanf("%lf", &a);

    printf("Entrez le deuxieme nombre : ");
    scanf("%lf", &b);

    switch (choix) {
        case 1:
            resultat = addition(a, b);
            printf("Resultat = %.2lf\n", resultat);
            break;

        case 2:
            resultat = soustraction(a, b);
            printf("Resultat = %.2lf\n", resultat);
            break;

        case 3:
            resultat = multiplication(a, b);
            printf("Resultat = %.2lf\n", resultat);
            break;

        case 4:
            if (b == 0) {
                printf("Erreur : division par zero !\n");
            } else {
                resultat = division(a, b);
                printf("Resultat = %.2lf\n", resultat);
            }
            break;

        default:
            printf("Choix invalide !\n");
    }

    return 0;
}
