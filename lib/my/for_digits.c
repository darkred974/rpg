/*
** EPITECH PROJECT, 2022
** B-CPE-101-RUN-1-1-miniprintf-guillaume.lallemand
** File description:
** for_digits
*/
#include <stdarg.h>
#include "../../include/my.h"

void for_digits(va_list list)
{
    my_put_nbr(va_arg(list, int));
}