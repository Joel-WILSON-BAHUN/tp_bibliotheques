#ifndef ANALYZER_H
#define ANALYZER_H

typedef struct {
    int char_count;        // caractères avec espaces
    int char_count_no_space; // caractères sans espaces
    int word_count;
    int sentence_count;
    char longest_word[100];
    int longest_word_length;
} TextStats;

// Analyse un texte et retourne les statistiques de base
TextStats analyze_text(const char *text);

// Affiche les 5 mots les plus fréquents
void print_top_words(const char *text, int top_n);

#endif
