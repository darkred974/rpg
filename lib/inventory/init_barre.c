/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** init_vide
*/

#include "../../include/my.h"

barre_vide_t *barre_1(void)
{
    barre_vide_t *b1 = malloc(sizeof(barre_vide_t));
    b1->vide_1 = sfSprite_create();
    b1->texture_1 = sfTexture_createFromFile("images/vide.png", NULL);
    sfSprite_setTexture(b1->vide_1, b1->texture_1, sfTrue);
    sfSprite_setPosition(b1->vide_1, (sfVector2f){1400, 300});
    sfSprite_setScale(b1->vide_1, (sfVector2f){2, 2});
    sfSprite_setColor(b1->vide_1, sfTransparent);
    return b1;
}

barre_vide_t *barre_2(void)
{
    barre_vide_t *b2 = malloc(sizeof(barre_vide_t));
    b2->vide_2 = sfSprite_create();
    b2->texture_2 = sfTexture_createFromFile("images/vide.png", NULL);
    sfSprite_setTexture(b2->vide_2, b2->texture_2, sfTrue);
    sfSprite_setPosition(b2->vide_2, (sfVector2f){1575, 300});
    sfSprite_setScale(b2->vide_2, (sfVector2f){2, 2});
    sfSprite_setColor(b2->vide_2, sfTransparent);
    return b2;
}

barre_vide_t *barre_3(void)
{
    barre_vide_t *b3 = malloc(sizeof(barre_vide_t));
    b3->vide_3 = sfSprite_create();
    b3->texture_3 = sfTexture_createFromFile("images/vide.png", NULL);
    sfSprite_setTexture(b3->vide_3, b3->texture_3, sfTrue);
    sfSprite_setPosition(b3->vide_3, (sfVector2f){1750, 300});
    sfSprite_setScale(b3->vide_3, (sfVector2f){2, 2});
    sfSprite_setColor(b3->vide_3, sfTransparent);
    return b3;
}