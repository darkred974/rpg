/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** enter_for_boss1
*/

#include "../../include/my.h"

enum game enter_for_boss1(player_t *p, sfView *v, enum game play)
{
    (void)v;
    if (p->pos.x == 456 && p->pos.y == 608) {
        return BOSS_CAVE;
    }
    return play;
}