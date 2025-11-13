#include "strutils.h"
#include <ctype.h>
#include <string.h>
#include <stdio.h>

// Enlève espaces début/fin
void trim(char *str) {
    char *end;
    while(isspace((unsigned char)*str)) str++;
    if(*str == 0) return;
    end = str + strlen(str) - 1;
    while(end > str && isspace((unsigned char)*end)) end--;
    *(end+1) = '\0';
}

// Majuscules
void to_upper(char *str) {
    for(int i = 0; str[i]; i++) {
        str[i] = toupper((unsigned char)str[i]);
    }
}

// Minuscules
void to_lower(char *str) {
    for(int i = 0; str[i]; i++) {
        str[i] = tolower((unsigned char)str[i]);
    }
}

// Inverser
void reverse(char *str) {
    int len = strlen(str);
    for(int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }
}

// Sous-chaîne
int contains(const char *str, const char *substr) {
    return strstr(str, substr) != NULL;
}
