#ifndef STRUTILS_H
#define STRUTILS_H

// Supprime les espaces au début et à la fin de la chaîne
void trim(char *str);

// Convertit en majuscules
void to_upper(char *str);

// Convertit en minuscules
void to_lower(char *str);

// Inverse les caractères
void reverse(char *str);

// Vérifie si une sous-chaîne existe dans la chaîne principale
int contains(const char *str, const char *substr);

#endif
