/*
** EPITECH PROJECT, 2022
** B-CPE-100-RUN-1-1-cpoolday07-guillaume.lallemand
** File description:
** my_putchar
*/
#include <unistd.h>

int my_putchar(char c)
{
    write(1, &c, 1);
    return 1;
}
