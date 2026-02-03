/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** movement_player
*/

#include "../../include/my.h"

void move_rect_cave(sfIntRect *rect)
{
    if (rect->left < (256 - rect->width)) {
        rect->left += rect->width;
    } else
        rect->left = 0;
}

void move_down_cave(sfIntRect *rect, player_cave_t *p, pos_t *pos, int limit)
{
    (void)pos;
    (void)limit;
    if (p->d == 1) {
        if (p->pos.y >= limit)
            return;
        rect->width = 65;
        rect->height = 70;
        rect->top = 0;
        sfTime time = sfClock_getElapsedTime(p->clock);
        if (sfTime_asMilliseconds(time) >= 100) {
            move_rect_cave(rect);
            sfClock_restart(p->clock);
        }
        p->pos.y += 2;
    }
    sfSprite_setPosition(p->player, p->pos);
}

void move_up_cave(sfIntRect *rect, player_cave_t *p, pos_t *pos, int limit)
{
    (void)pos;
    (void)limit;
    if (p->u == 1) {
        if (p->pos.y <= limit)
            return;
        rect->height = 256;
        rect->top = 190;
        sfTime time = sfClock_getElapsedTime(p->clock);
        if (sfTime_asMilliseconds(time) >= 100) {
            move_rect_cave(rect);
            sfClock_restart(p->clock);
        }
        p->pos.y -= 2;
    }
    sfSprite_setPosition(p->player, p->pos);
}

void move_left_cave(sfIntRect *rect, player_cave_t *p, pos_t *pos, int limit)
{
    (void)pos;
    (void)limit;
    if (p->l == 1) {
        if (p->pos.x <= limit)
            return;
        rect->width = 64;
        rect->height = 68;
        rect->top = 65;
        sfTime time = sfClock_getElapsedTime(p->clock);
        if (sfTime_asMilliseconds(time) >= 100) {
            move_rect_cave(rect);
            sfClock_restart(p->clock);
        }
        p->pos.x -= 2;
    }
    sfSprite_setPosition(p->player, p->pos);
}

void move_right_cave(sfIntRect *rect, player_cave_t *p, pos_t *pos, int limit)
{
    (void)pos;
    (void)limit;
    if (p->r == 1) {
        if (p->pos.x >= limit)
            return;
        rect->width = 64;
        rect->height = 68;
        rect->top = 130;
        sfTime time = sfClock_getElapsedTime(p->clock);
        if (sfTime_asMilliseconds(time) >= 100) {
            move_rect_cave(rect);
            sfClock_restart(p->clock);
        }
        p->pos.x += 2;
    }
    sfSprite_setPosition(p->player, p->pos);
}
