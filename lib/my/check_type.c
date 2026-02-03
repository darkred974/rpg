/*
** EPITECH PROJECT, 2022
** B-CPE-101-RUN-1-1-miniprintf-guillaume.lallemand
** File description:
** check_type
*/
#include <unistd.h>
#include <stdarg.h>
#include "../../include/my.h"

mn_printf_t tab[] =
{
    {'c', &for_char},
    {'d', &for_digits},
    {'i', &for_digits},
    {'s', &for_string},
    {0, NULL},
};

int check_type(char type, va_list list)
{
    for (int i = 0; tab[i].ptr != NULL; i++) {
        if (type == tab[i].c)
            tab[i].ptr(list);
    }
    return 0;
}