/*
** EPITECH PROJECT, 2022
** B-CPE-100-RUN-1-1-cpoolday04-guillaume.lallemand
** File description:
** my_getnbr
*/
#include <string.h>
#include "../../include/my.h"

int my_getnbr(char const *str)
{
    int nega = 1;
    int nb = 0;
    int limit = 0;
    int x = 1;
    int s = my_strlen(str) - 1;

    if (str[0] == '-') {
        limit = 1;
        nega = -1;
    }
    while (s >= limit) {
        nb = nb + (str[s] - 48) * x;
        x *= 10;
        s--;
    }
    return nb * nega;
}
