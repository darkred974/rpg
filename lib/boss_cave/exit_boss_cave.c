/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** exit_boss_cave
*/

#include "../../include/my.h"

enum game exit_boss_cave(enum game play)
{
    if (sfKeyboard_isKeyPressed(sfKeyEscape))
        return GAME;
    return play;
}