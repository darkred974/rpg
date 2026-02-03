/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** exit_cave
*/

#include "../../include/my.h"

enum game exit_cave(enum game play, player_cave_t *p)
{
    if (p->pos.x == 128 && p->pos.y == 18)
        return GAME;
    return play;
}

enum game back_to_cave(enum game play)
{
    if (sfKeyboard_isKeyPressed(sfKeyEscape))
        return CAVE;
    return play;
}