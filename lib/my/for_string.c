/*
** EPITECH PROJECT, 2022
** B-CPE-101-RUN-1-1-miniprintf-guillaume.lallemand
** File description:
** for_string
*/
#include <stdarg.h>
#include "../../include/my.h"

void for_string(va_list list)
{
    my_putstr(va_arg(list, char *));
}