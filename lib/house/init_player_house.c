/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** init_player_house
*/

#include "../../include/my.h"

player_house_t *player_house(int x, int y)
{
    player_house_t *p = malloc(sizeof(player_t));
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
