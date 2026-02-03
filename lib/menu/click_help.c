/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** click_help
*/

#include "../../include/my.h"

enum game click_help(enum game play)
{
    if (sfKeyboard_isKeyPressed(sfKeyH))
        return HELP;
    return play;
}