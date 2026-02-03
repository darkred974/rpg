/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** init_player
*/

#include "../../include/my.h"

void check_collision_house(player_house_t *p, pos_t *pos)
{
    int x = p->pos.x;
    int y = p->pos.y;

    if (pos->h_tiles1[(x / 16) + (y / 16) * 16] == 162 ||
        pos->h_tiles1[(x / 16) + (y / 16) * 16] == 146 ||
        pos->h_tiles1[(x / 16) + (y / 16) * 16] == 155 ||
        pos->h_tiles1[(x / 16) + (y / 16) * 16] == 153 ||
        pos->h_tiles1[(x / 16) + (y / 16) * 16] == 147) {
        p->pos = p->lpos;
    }
}

void move_up_and_down(player_house_t *p)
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

void move_right_and_left(player_house_t *p)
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

void update_house(player_house_t *p, sfView *v, pos_t *pos)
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
    move_up_and_down(p); move_right_and_left(p);
    check_collision_house(p, pos); p->lpos = p->pos;
    move_up_house(&p->rect, p, pos, 14); move_down_house(&p->rect, p, pos, 228);
    move_left_house(&p->rect, p, pos, 16);
    move_right_house(&p->rect, p, pos, 228);
    check_collision_house(p, pos);
    sfFloatRect size = sfSprite_getGlobalBounds(p->player);
    sfView_reset(v, (sfFloatRect){-(1920 / 2) + p->pos.x + size.width / 2,
                                    -(1080 / 2) + p->pos.y, 1920, 1080});
    sfView_zoom(v, 0.07f);
}