/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** display_sword
*/

#include "../../include/my.h"

void display_word(text_cave_t *tc, player_cave_t *pc, window_t *w,
                    struct_inventory_t invent)
{
    sfTexture *texture = sfTexture_createFromFile("images/sword.png", NULL);
    if (find_weapon(tc, pc, w) == 1) {
        sfSprite_setTexture(invent.b1->vide_1, texture, sfTrue);
    }
}
