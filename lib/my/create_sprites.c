/*
** EPITECH PROJECT, 2023
** B-MUL-100-RUN-1-1-myradar-guillaume.lallemand
** File description:
** create_sprites
*/
#include "../../include/my.h"

sfSprite *create_sprites(char *file, sfSprite *sprite, float x, float y)
{
    sfTexture *texture = sfTexture_createFromFile(file, NULL);
    sfVector2f pos;

    sprite = sfSprite_create();
    sfSprite_setTexture(sprite, texture, 0);
    pos.x = x;
    pos.y = y;
    sfSprite_setPosition(sprite, pos);
    return sprite;
}

void move_rect_1(sfIntRect *rect, int max_value)
{
    if (rect->left < (max_value - rect->width))
        rect->left += rect->width;
    else
        rect->left = 0;
}