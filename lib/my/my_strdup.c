/*
** EPITECH PROJECT, 2022
** B-CPE-100-RUN-1-1-cpoolday08-guillaume.lallemand
** File description:
** my_strdup
*/
#include <stdlib.h>

int my_strlen(char const *str);

char *my_strdup(char const *src)
{
    int i = 0;
    int n = my_strlen(src);
    char *str = malloc(sizeof(char) * (n + 1));

    while (src[i] != '\0') {
        str[i] = src[i];
        i++;
    }
    str[i] = '\0';
    return str;
}
