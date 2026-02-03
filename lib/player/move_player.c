/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** move_player
*/

#include "../../include/my.h"
#include <stdio.h>

void move_rect(sfIntRect *rect)
{
    if (rect->left < (256 - rect->width)) {
        rect->left += rect->width;
    } else
        rect->left = 0;
}

void move_down(sfIntRect *rect, player_t *p, pos_t *pos, int limit)
{
    (void)pos;
    if (p->d == 1) {
        if (p->pos.y >= limit)
            return;
        rect->width = 65;
        rect->height = 70;
        rect->top = 0;
        sfTime time = sfClock_getElapsedTime(p->clock);
        if (sfTime_asMilliseconds(time) >= 100) {
            move_rect(rect);
            sfClock_restart(p->clock);
        }
        p->pos.y += 2;
    }
    sfSprite_setPosition(p->player, p->pos);
}

void move_up(sfIntRect *rect, player_t *p, pos_t *pos, int limit)
{
    (void)pos;
    if (p->u == 1) {
        if (p->pos.y <= limit)
            return;
        rect->height = 256;
        rect->top = 190;
        sfTime time = sfClock_getElapsedTime(p->clock);
        if (sfTime_asMilliseconds(time) >= 100) {
            move_rect(rect);
            sfClock_restart(p->clock);
        }
        p->pos.y -= 2;
    }
    sfSprite_setPosition(p->player, p->pos);
}

void move_left(sfIntRect *rect, player_t *p, pos_t *pos, int limit)
{
    (void)pos;
    if (p->l == 1) {
        if (p->pos.x <= limit)
            return;
        rect->width = 64;
        rect->height = 68;
        rect->top = 65;
        sfTime time = sfClock_getElapsedTime(p->clock);
        if (sfTime_asMilliseconds(time) >= 100) {
            move_rect(rect);
            sfClock_restart(p->clock);
        }
        p->pos.x -= 2;
    }
    sfSprite_setPosition(p->player, p->pos);
}

void move_right(sfIntRect *rect, player_t *p, pos_t *pos, int limit)
{
    (void)pos;
    if (p->r == 1) {
        if (p->pos.x >= limit)
            return;
        rect->width = 64;
        rect->height = 68;
        rect->top = 130;
        sfTime time = sfClock_getElapsedTime(p->clock);
        if (sfTime_asMilliseconds(time) >= 100) {
            move_rect(rect);
            sfClock_restart(p->clock);
        }
        p->pos.x += 2;
    }
    sfSprite_setPosition(p->player, p->pos);
}
