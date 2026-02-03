/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** fond
*/

#include "../../include/my.h"

fond_t *fond(void)
{
    fond_t *f = malloc(sizeof(fond_t));
    f->texture = sfTexture_createFromFile("images/fondmenu.png", NULL);
    f->sprite = sfSprite_create();
    sfSprite_setScale(f->sprite, V2F(2,1.8));
    sfSprite_setTexture(f->sprite, f->texture, sfTrue);
    return f;
}