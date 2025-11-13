#include "analyzer.h"
#include <stdio.h>
#include <string.h>
#include <ctype.h>

TextStats analyze_text(const char *text) {
    TextStats stats = {0};
    char word[100] = {0};
    int word_len = 0;

    for (int i = 0; text[i]; i++) {
        stats.char_count++;
        if (!isspace((unsigned char)text[i]))
            stats.char_count_no_space++;

        if (isalpha((unsigned char)text[i])) {
            word[word_len++] = text[i];
            if (word_len >= 99) word_len = 99; // sécurité
        } else {
            if (word_len > 0) {
                stats.word_count++;
                word[word_len] = '\0';
                if (word_len > stats.longest_word_length) {
                    strcpy(stats.longest_word, word);
                    stats.longest_word_length = word_len;
                }
                word_len = 0;
            }
        }

        if (text[i] == '.' || text[i] == '!' || text[i] == '?')
            stats.sentence_count++;
    }

    if (word_len > 0) { // dernier mot
        stats.word_count++;
        word[word_len] = '\0';
        if (word_len > stats.longest_word_length) {
            strcpy(stats.longest_word, word);
            stats.longest_word_length = word_len;
        }
    }

    return stats;
}

void print_top_words(const char *text, int top_n) {
    char copy[1000];
    strncpy(copy, text, sizeof(copy)-1);
    copy[sizeof(copy)-1] = '\0';

    typedef struct { char word[100]; int count; } WordFreq;
    WordFreq freq[200] = {0};
    int freq_count = 0;

    char *token = strtok(copy, " .,!?;:\n\t");
    while (token) {
        for (char *p = token; *p; p++) *p = tolower(*p);
        int found = 0;
        for (int i = 0; i < freq_count; i++) {
            if (strcmp(freq[i].word, token) == 0) {
                freq[i].count++;
                found = 1;
                break;
            }
        }
        if (!found && freq_count < 200) {
            strcpy(freq[freq_count].word, token);
            freq[freq_count].count = 1;
            freq_count++;
        }
        token = strtok(NULL, " .,!?;:\n\t");
    }

    // Tri décroissant
    for (int i = 0; i < freq_count-1; i++) {
        for (int j = i+1; j < freq_count; j++) {
            if (freq[j].count > freq[i].count) {
                WordFreq temp = freq[i];
                freq[i] = freq[j];
                freq[j] = temp;
            }
        }
    }

    printf("\nTop %d mots les plus fréquents:\n", top_n);
    for (int i = 0; i < top_n && i < freq_count; i++) {
        printf("%s: %d\n", freq[i].word, freq[i].count);
    }
}
