/*
** EPITECH PROJECT, 2022
** my_str_to_word_array
** File description:
** array
*/
#include <stdlib.h>
#include <stdio.h>

int cpt_words(char const *str)
{
    int i = 0;
    int n = 0;

    while (str[i] != '\0') {
        if (str[i] == ',' || str[i] == '\n')
            n++;
        i++;
    }
    return n + 1;
}

char **malloc_tab(char **tab, char const *str)
{
    int j = 0;
    int k = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ',' || str[i] == '\n') {
            tab[j] = malloc(sizeof(char) * (k + 1));
            j++;
            k = - 1;
        }
        k++;
    }
    tab[j] = malloc(sizeof(char) * (k + 1));
    tab[j + 1] = NULL;
    return tab;
}

char **my_str_to_word_array(char const *str)
{
    int i = 0;
    int m = 0;
    int p = 0;
    int n = cpt_words(str);
    char **tab = malloc(sizeof(char*) * (n + 1));

    tab = malloc_tab(tab, str);
    while (str[i] != '\0') {
        if (str[i] == ',' || str[i] == '\n') {
            tab[m++][p] = '\0';
            p = 0;
            i++;
        }
        tab[m][p++] = str[i++];
    }
    tab[m++][p] = '\0';
    tab[m] = NULL;
    return tab;
}
