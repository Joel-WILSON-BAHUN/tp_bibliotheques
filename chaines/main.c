#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "strutils.h"

#define MAX_LEN 200

// Supprimer accents, emojis et caractères non-ASCII
void remove_non_ascii(char *str) {
    char *src = str, *dst = str;
    while (*src) {
        if ((unsigned char)*src < 128) { // ASCII seulement
            *dst++ = *src;
        }
        src++;
    }
    *dst = '\0';
}

// Recherche insensible à la casse
int contains_case_insensitive(const char *str, const char *substr) {
    char temp_str[MAX_LEN], temp_sub[MAX_LEN];
    strncpy(temp_str, str, MAX_LEN);
    strncpy(temp_sub, substr, MAX_LEN);
    temp_str[MAX_LEN - 1] = '\0';
    temp_sub[MAX_LEN - 1] = '\0';
    to_lower(temp_str);
    to_lower(temp_sub);
    return strstr(temp_str, temp_sub) != NULL;
}

void pause_console() {
    printf("\nAppuyez sur Entree pour continuer...");
    while (getchar() != '\n'); // attendre entrée
}

void afficher_menu() {
    printf("\n=== MENU ===\n");
    printf("1. Trim (supprimer espaces debut/fin)\n");
    printf("2. Convertir en MAJUSCULES\n");
    printf("3. Convertir en minuscules\n");
    printf("4. Inverser la chaine\n");
    printf("5. Verifier si une sous-chaine existe\n");
    printf("0. Quitter\n");
    printf("Votre choix : ");
}

int main() {
    char text[MAX_LEN];
    char sous_chaine[MAX_LEN];
    int choix;

    printf("Saisir une chaine de caracteres : ");
    fgets(text, sizeof(text), stdin);
    text[strcspn(text, "\n")] = '\0';
    remove_non_ascii(text); // Nettoyer accents et emojis

    do {
        printf("\nChaine actuelle : '%s'\n", text);
        afficher_menu();

        if (scanf("%d", &choix) != 1) {
            printf("Entree invalide.\n");
            while (getchar() != '\n'); // vider buffer
            continue;
        }
        while (getchar() != '\n'); // vider buffer

        switch (choix) {
            case 1:
                trim(text);
                printf("Resultat apres trim: '%s'\n", text);
                break;
            case 2:
                to_upper(text);
                printf("Resultat en majuscules: '%s'\n", text);
                break;
            case 3:
                to_lower(text);
                printf("Resultat en minuscules: '%s'\n", text);
                break;
            case 4:
                reverse(text);
                printf("Resultat inverse: '%s'\n", text);
                break;
            case 5:
                printf("Saisir la sous chaine a rechercher : ");
                fgets(sous_chaine, sizeof(sous_chaine), stdin);
                sous_chaine[strcspn(sous_chaine, "\n")] = '\0';
                remove_non_ascii(sous_chaine);
                if (contains_case_insensitive(text, sous_chaine)) {
                    printf("La sous chaine '%s' est presente.\n", sous_chaine);
                } else {
                    printf("La sous chaine '%s' n'est PAS presente.\n", sous_chaine);
                }
                break;
            case 0:
                printf("Au revoir !\n");
                break;
            default:
                printf("Choix invalide.\n");
        }

        if (choix != 0) pause_console();

    } while (choix != 0);

    return 0;
}
