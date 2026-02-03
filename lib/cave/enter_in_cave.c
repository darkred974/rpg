/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** enter_in_cave
*/

#include "../../include/my.h"

enum game enter_in_cave(player_t *p, enum game play)
{
    if (p->pos.x == 102 && p->pos.y == 544)
        return CAVE;
    return play;
}