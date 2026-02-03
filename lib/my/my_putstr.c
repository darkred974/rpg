/*
** EPITECH PROJECT, 2022
** B-CPE-100-RUN-1-1-cpoolday04-guillaume.lallemand
** File description:
** my_putstr
*/
#include <unistd.h>
#include "../../include/my.h"

int my_putstr(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
        my_putchar(str[i]);
        i++;
    }
    return i;
}
