/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** init_layers
*/

#include "../../include/my.h"

display_layers_t *display_layer_1(void)
{
    display_layers_t *l1 = malloc(sizeof(display_layers_t));
    l1->sprite = sfSprite_create();
    l1->texture = sfTexture_createFromFile("images/pipo-map001_at.png", NULL);
    l1->vertex = sfVertexArray_create();
    l1->quads = NULL;
    l1->file = NULL;
    l1->tab = NULL;
    l1->cpt_li = 0;
    l1->cpt_col = 0;
    sfSprite_setTexture(l1->sprite, l1->texture, sfTrue);
    return l1;
}

display_layers_t *display_layer_2(void)
{
    display_layers_t *l1 = malloc(sizeof(display_layers_t));
    l1->sprite_2 = sfSprite_create();
    l1->texture_2 = sfTexture_createFromFile("images/pipo-map001_at.png", NULL);
    l1->vertex_2 = sfVertexArray_create();
    l1->quads_2 = NULL;
    sfSprite_setTexture(l1->sprite_2, l1->texture_2, sfTrue);
    return l1;
}

display_layers_t *display_layer_3(void)
{
    display_layers_t *l1 = malloc(sizeof(display_layers_t));
    l1->sprite_3 = sfSprite_create();
    l1->texture_3 = sfTexture_createFromFile("images/pipo-map001.png", NULL);
    l1->vertex_3 = sfVertexArray_create();
    l1->quads_3 = NULL;
    sfSprite_setTexture(l1->sprite_3, l1->texture_3, sfTrue);
    return l1;
}

display_layers_t *display_layer_4(void)
{
    display_layers_t *l1 = malloc(sizeof(display_layers_t));
    l1->sprite_4 = sfSprite_create();
    l1->texture_4 = sfTexture_createFromFile("images/pipo-map001.png", NULL);
    l1->vertex_4 = sfVertexArray_create();
    l1->quads_4 = NULL;
    sfSprite_setTexture(l1->sprite_4, l1->texture_4, sfTrue);
    return l1;
}

int init_layers(struct_rpg_t st, pos_t *p)
{
    recup_coord(p);
    recup_coord_2(p);
    recup_coord_3(p);
    recup_coord_4(p);
    load_map((sfVector2u){32, 32}, p->level, st.l1);
    load_map_2((sfVector2u){32, 32}, p->tiles, st.l2);
    load_map_3((sfVector2u){32, 32}, p->tiles_2, st.l3);
    load_map_4((sfVector2u){32, 32}, p->tiles_3, st.l4);
    return 0;
}