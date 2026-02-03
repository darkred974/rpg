/*
** EPITECH PROJECT, 2022
** B-CPE-100-RUN-1-1-cpoolday04-guillaume.lallemand
** File description:
** my_strlen
*/

int my_strlen(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
        i++;
    }
    return i;
}
