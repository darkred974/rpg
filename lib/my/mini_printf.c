/*
** EPITECH PROJECT, 2022
** B-CPE-101-RUN-1-1-miniprintf-guillaume.lallemand
** File description:
** mini_printf
*/
#include <unistd.h>
#include <stdarg.h>
#include "../../include/my.h"

int mini_printf(const char *format, ...)
{
    va_list list;
    va_start(list, format);
    int i = 0;

    while (format[i] != '\0') {
        if (format[i] == '%' && format[i + 1] == '%')
            my_putchar(format[i]);
        if (format[i] == '%' && check_type(format[i], list) == 0) {
            check_type(format[i + 1], list);
            i += 1;
        } else {
            my_putchar(format[i]);
        }
        i++;
    }
    va_end(list);
    return i + 2;
}