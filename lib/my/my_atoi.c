/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** my_atoi
*/

#include "../../include/my.h"

char *my_atoi(int nb)
{
    int save = 1;
    int i = 0;
    char c;
    char *str = malloc(sizeof(char) * 10000);

    while ((nb / save) >= 10)
        save = save * 10;
    while (save > 0) {
        c = (nb / save) % 10 + 48;
        save = save / 10;
        str[i] = c;
        i++;
    }
    str[i] = '\0';
    return str;
}
