#include <stdio.h>
#include "mathutils.h"

void afficher_menu() {
    printf("\n=== MENU MATHUTILS ===\n");
    printf("1. Addition\n");
    printf("2. Multiplication\n");
    printf("3. Factorielle\n");
    printf("0. Quitter\n");
    printf("Votre choix : ");
}

int main() {
    int choix;
    int a, b;

    do {
        afficher_menu();
        if (scanf("%d", &choix) != 1) {
            printf("Entrée invalide.\n");
            while (getchar() != '\n'); // vider le buffer
            continue;
        }

        switch (choix) {
            case 1:
                printf("Entrez deux entiers : ");
                scanf("%d %d", &a, &b);
                printf("%d + %d = %d\n", a, b, add(a, b));
                break;
            case 2:
                printf("Entrez deux entiers : ");
                scanf("%d %d", &a, &b);
                printf("%d * %d = %d\n", a, b, multiply(a, b));
                break;
            case 3:
                printf("Entrez un entier : ");
                scanf("%d", &a);
                if (a < 0) {
                    printf("La factorielle n'est pas définie pour les nombres négatifs.\n");
                } else {
                    printf("%d! = %ld\n", a, factorial(a));
                }
                break;
            case 0:
                printf("Au revoir !\n");
                break;
            default:
                printf("Choix invalide.\n");
        }

    } while (choix != 0);

    return 0;
}
