/*
** EPITECH PROJECT, 2022
** B-CPE-101-RUN-1-1-miniprintf-guillaume.lallemand
** File description:
** for_char
*/
#include <stdarg.h>
#include "../../include/my.h"

void for_char(va_list list)
{
    my_putchar(va_arg(list, int));
}