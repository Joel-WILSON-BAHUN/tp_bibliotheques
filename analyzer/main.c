#include <stdio.h>
#include "analyzer.h"
int main() {
    char text[1000];

    printf("Saisir un texte:\n");
    fgets(text, sizeof(text), stdin);

    TextStats stats = analyze_text(text);

    printf("\n=== Resultats ===\n");
    printf("Caracteres (avec espaces): %d\n", stats.char_count);
    printf("Caracteres (sans espaces): %d\n", stats.char_count_no_space);
    printf("Nombre de mots: %d\n", stats.word_count);
    printf("Nombre de phrases: %d\n", stats.sentence_count);
    printf("Mot le plus long: %s (%d lettres)\n", stats.longest_word, stats.longest_word_length);

    print_top_words(text, 5);

    return 0;
}
