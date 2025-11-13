#include <stdio.h>
#include "geo.h"

void afficher_menu() {
    printf("\n=== MENU GEO ===\n");
    printf("1. Distance entre deux points\n");
    printf("2. Périmètre d'un cercle\n");
    printf("3. Aire d'un cercle\n");
    printf("4. Périmètre d'un triangle\n");
    printf("5. Aire d'un triangle\n");
    printf("0. Quitter\n");
    printf("Votre choix : ");
}

int main() {
    int choix;
    do {
        afficher_menu();
        if (scanf("%d", &choix) != 1) {
            printf("Entree invalide.\n");
            while (getchar() != '\n');
            continue;
        }

        if (choix == 1) {
            Point p1, p2;
            printf("Entrez x1 y1 : ");
            scanf("%lf %lf", &p1.x, &p1.y);
            printf("Entrez x2 y2 : ");
            scanf("%lf %lf", &p2.x, &p2.y);
            printf("Distance = %.2f\n", distance_points(p1, p2));
        } 
        else if (choix == 2) {
            double r;
            printf("Entrez le rayon : ");
            scanf("%lf", &r);
            printf("Perimetre = %.2f\n", perimetre_cercle(r));
        } 
        else if (choix == 3) {
            double r;
            printf("Entrez le rayon : ");
            scanf("%lf", &r);
            printf("Aire = %.2f\n", aire_cercle(r));
        } 
        else if (choix == 4) {
            double a, b, c;
            printf("Entrez les 3 cotes : ");
            scanf("%lf %lf %lf", &a, &b, &c);
            printf("Perimetre = %.2f\n", perimetre_triangle(a, b, c));
        } 
        else if (choix == 5) {
            double a, b, c;
            printf("Entrez les 3 cotes : ");
            scanf("%lf %lf %lf", &a, &b, &c);
            printf("Aire = %.2f\n", aire_triangle(a, b, c));
        }
        else if (choix == 0) {
            printf("Au revoir !\n");
        }
        else {
            printf("Choix invalide.\n");
        }
    } while (choix != 0);

    return 0;
}
