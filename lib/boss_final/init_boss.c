/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** init_boss
*/

#include "../../include/my.h"

init_boss_t *init_sprites(void)
{
    init_boss_t *s = malloc(sizeof(init_boss_t));
    s->sprite = malloc(sizeof(init_boss_t) * 4);
    s->sprite[0] = create_sprites("images/slayer.png", s->sprite[0], 1300, 650);
    s->sprite[1] = create_sprites("images/frappe.png", s->sprite[1], 700, 650);
    s->sprite[2] = create_sprites("images/dragon.png", s->sprite[2], -200, 0);
    s->sprite[3] = create_sprites("images/fondfight.png",
                                s->sprite[3], -200, 0);
    s->rect = sfSprite_getTextureRect(s->sprite[2]);
    s->rect.width = 134;
    sfSprite_setScale(s->sprite[2], V2F(10, 10));
    sfSprite_setScale(s->sprite[0], V2F(6, 6));
    sfSprite_setScale(s->sprite[3], V2F(2, 1.8));
    s->clock = sfClock_create();
    return s;
}