/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** palyer
*/

#include "../../include/my.h"

player_t *player(int x, int y)
{
    player_t *p = malloc(sizeof(player_t));
    p->player = sfSprite_create();
    p->texture = sfTexture_createFromFile("images/perso.png", NULL);
    p->pos = (sfVector2f){x, y};
    p->scale = (sfVector2f){0.2, 0.2};
    sfSprite_setTexture(p->player, p->texture, sfTrue);
    p->rect = sfSprite_getTextureRect(p->player);
    p->rect.width = 65;
    p->rect.height = 70;
    p->u = 0;
    p->clock = sfClock_create();
    sfSprite_setPosition(p->player, p->pos);
    sfSprite_setScale(p->player, p->scale);
    return p;
}

void check_collision(player_t *p, pos_t *pos)
{
    int x = p->pos.x;
    int y = p->pos.y;

    if (pos->tiles_3[(x / 32) + (y / 32) * 32] > 0) {
        p->pos = p->lpos;
    }
    if (pos->tiles_2[(x / 32) + (y / 32) * 32] > 0)
        p->pos = p->lpos;
    if (pos->tiles[(x / 32) + (y / 32) * 32] > 0 &&
        pos->tiles[(x / 32) + (y / 32) * 32] != 31)
        p->pos = p->lpos;
}

void move_up_and_down_p(player_t *p)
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

void move_right_and_left_p(player_t *p)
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

void update(player_t *p, sfView *v, pos_t *pos)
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
    move_up_and_down_p(p);
    move_right_and_left_p(p);
    check_collision(p, pos); p->lpos = p->pos;
    move_up(&p->rect, p, pos, 0);
    move_down(&p->rect, p, pos, 1014);
    move_left(&p->rect, p, pos, 0);
    move_right(&p->rect, p, pos, 1015); check_collision(p, pos);
    sfFloatRect size = sfSprite_getGlobalBounds(p->player);
    sfView_reset(v, (sfFloatRect){-(1920 / 2) + p->pos.x + size.width / 2,
                                    -(1080 / 2) + p->pos.y, 1920, 1080});
    sfView_zoom(v, 0.07f);
}