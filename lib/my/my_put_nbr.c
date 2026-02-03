/*
** EPITECH PROJECT, 2022
** my_put_nbr
** File description:
** nbr
*/
#include "../../include/my.h"

int my_put_nbr(int nb)
{
    int i = 0;
    int n = 0;
    int save = 1;

    if (nb < 0) {
        my_putchar('-');
        nb = nb * -1;
    }
    n = nb;
    while ((nb / save) >= 10)
        save = save * 10;
    while (save > 0) {
        my_putchar((n / save) % 10 + 48);
        save = save / 10;
        i++;
    }
    return i;
}
