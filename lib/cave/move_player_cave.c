/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** move_player_cave
*/

#include "../../include/my.h"

void move_up_and_down_c(player_cave_t *p)
{
    switch (sfKeyboard_isKeyPressed(sfKeyUp)) {
        case sfFalse:
            p->u = 0;
            break;
        default:
            break;
    }
    switch (sfKeyboard_isKeyPressed(sfKeyDown)) {
        case 0:
            p->d = 0;
            break;
        default:
            break;
    }
}

void move_right_and_left_c(player_cave_t *p)
{
    switch (sfKeyboard_isKeyPressed(sfKeyLeft)) {
        case 0:
            p->l = 0;
            break;
        default:
            break;
    }
    switch (sfKeyboard_isKeyPressed(sfKeyRight)) {
        case 0:
            p->r = 0;
            break;
        default:
            break;
    }
}

void update_cave(player_cave_t *p, sfView *v, pos_t *pos)
{
    if (sfKeyboard_isKeyPressed(sfKeyUp)) {
        p->u = 1; p->d = 0; p->l = 0; p->r = 0;
    } if (sfKeyboard_isKeyPressed(sfKeyDown)) {
        p->u = 0; p->d = 1; p->l = 0; p->r = 0;
    } if (sfKeyboard_isKeyPressed(sfKeyLeft)) {
        p->u = 0; p->d = 0; p->l = 1; p->r = 0;
    } if (sfKeyboard_isKeyPressed(sfKeyRight)) {
        p->u = 0; p->d = 0; p->l = 0; p->r = 1;
    }
    move_up_and_down_c(p); move_right_and_left_c(p);
    move_up_cave(&p->rect, p, pos, 19);
    move_down_cave(&p->rect, p, pos, 242);
    move_left_cave(&p->rect, p, pos, 0);
    move_right_cave(&p->rect, p, pos, 242);
    sfFloatRect size = sfSprite_getGlobalBounds(p->player);
    sfView_reset(v, (sfFloatRect){-(1920 / 2) + p->pos.x + size.width / 2,
                                    -(1080 / 2) + p->pos.y, 1920, 1080});
    sfView_zoom(v, 0.07f);
}