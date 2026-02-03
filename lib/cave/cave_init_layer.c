/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** cave_init_layer
*/

#include "../../include/my.h"

cave_layers_t *cave_layer(void)
{
    cave_layers_t *cave = malloc(sizeof(cave_layers_t));
    cave->sprite = sfSprite_create();
    cave->texture = sfTexture_createFromFile("images/cave.png", NULL);
    cave->vertex = sfVertexArray_create();
    cave->quads = NULL;
    sfSprite_setTexture(cave->sprite, cave->texture, sfTrue);
    return cave;
}
