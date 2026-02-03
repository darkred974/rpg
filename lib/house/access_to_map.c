/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** access_to_map
*/

#include "../../include/my.h"

enum game access_to_map(enum game play, player_house_t *p)
{
    if (p->pos.x == 131 && p->pos.y == 229)
        return GAME;
    return play;
}