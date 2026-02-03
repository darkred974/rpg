/*
** EPITECH PROJECT, 2022
** B-CPE-100-RUN-1-1-cpoolday07-guillaume.lallemand
** File description:
** my_strcat
*/
#include <stdlib.h>
#include "../../include/my.h"

char *my_strcat(char *dest, char const *src)
{
    int a = my_strlen(src);
    int b = my_strlen(dest);
    char *concat = malloc(sizeof(char) * (a + b + 1));
    int i = 0;

    for (; dest[i] != '\0'; i++)
        concat[i] = dest[i];
    for (int index = 0; src[index] != '\0'; index++, i++)
        concat[i] = src[index];
    concat[i] = '\0';
    return (concat);
}
