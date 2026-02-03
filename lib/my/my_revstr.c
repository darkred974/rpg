/*
** EPITECH PROJECT, 2022
** my_revstr
** File description:
** rev
*/
#include "../../include/my.h"

char *my_revstr(char *str)
{
    int i = 0;
    int j = my_strlen(str) - 1;
    char stock;

    while (str[i] != '\0' && i < j) {
        stock = str[j];
        str[j] = str[i];
        str[i] = stock;
        i++;
        j--;
    }
    return str;
}
