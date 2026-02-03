/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** enter_for_boss_final
*/

#include "../../include/my.h"

int enter_for_boss_final(player_t *p, sfView *v)
{
    (void)v;
    if (p->pos.x == 456 && p->pos.y == 288) {
        sfView_reset(v, (sfFloatRect){p->pos.x, p->pos.y, 1920, 1080});
        return 1;
    }
    return 0;
}

enum game enter_bf(enum game play, player_t *p, sfView *v)
{
    if (enter_for_boss_final(p, v) == 1)
        return BOSS_FINAL;
    return play;
}