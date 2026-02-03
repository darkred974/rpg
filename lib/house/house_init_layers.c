/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** house_init_layers
*/

#include "../../include/my.h"

house_layers_t *house_layer_1(void)
{
    house_layers_t *h1 = malloc(sizeof(house_layers_t));
    h1->sprite = sfSprite_create();
    h1->texture = sfTexture_createFromFile("images/4 BigSet.png", NULL);
    h1->vertex = sfVertexArray_create();
    h1->quads = NULL;
    sfSprite_setTexture(h1->sprite, h1->texture, sfTrue);
    return h1;
}

house_layers_t *house_layer_2(void)
{
    house_layers_t *h2 = malloc(sizeof(house_layers_t));
    h2->sprite_2 = sfSprite_create();
    h2->texture_2 = sfTexture_createFromFile("images/4 BigSet.png", NULL);
    h2->vertex_2 = sfVertexArray_create();
    h2->quads_2 = NULL;
    sfSprite_setTexture(h2->sprite_2, h2->texture_2, sfTrue);
    return h2;
}

struct_house_t struct_houses(void)
{
    struct_house_t house = {0};

    house.h1 = house_layer_1();
    house.h2 = house_layer_2();
    house.ph = player_house(59, 37);
    return house;
}

int init_houses(struct_rpg_t house, pos_t *p)
{
    coord_house(p); coord_house2(p);
    load_house((sfVector2u){16, 16}, p->h_tiles1, house.h1);
    load_house2((sfVector2u){16, 16}, p->h_tiles2, house.h2);
    return 0;
}