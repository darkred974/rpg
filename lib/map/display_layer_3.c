/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** display_layer_3
*/

#include "../../include/my.h"

void for_loadmap3(sfVector2u tile, int *tiles, display_layers_t *l3, int i)
{
    for (int j = 0; j < 32; j++) {
        int tileNumber = tiles[i + j * 32];
        if (tileNumber == 0) continue;
        --tileNumber;
        int tu = tileNumber % (256 / tile.x);
        int tv = tileNumber / (256 / tile.x);
        l3->quads_3 = sfVertexArray_getVertex(l3->vertex_3, ((i + j * 32) * 4));
        l3->quads_3[0].position = (sfVector2f){i * tile.x, j * tile.y};
        l3->quads_3[1].position = (sfVector2f){(i + 1) * tile.x, j * tile.y};
        l3->quads_3[2].position = (sfVector2f){(i + 1) * tile.x, (j + 1) *
                                                tile.y};
        l3->quads_3[3].position = (sfVector2f){i * tile.x, (j + 1) * tile.y};
        l3->quads_3[0].texCoords = (sfVector2f){tu * tile.x, tv * tile.y};
        l3->quads_3[1].texCoords = (sfVector2f){(tu + 1) * tile.x, tv * tile.y};
        l3->quads_3[2].texCoords = (sfVector2f){(tu + 1) * tile.x, (tv + 1) *
                                                tile.y};
        l3->quads_3[3].texCoords = (sfVector2f){tu * tile.x, (tv + 1) * tile.y};
    }
}

void load_map_3(sfVector2u tileSize, int *tiles, display_layers_t *l3)
{
    sfVertexArray_setPrimitiveType(l3->vertex_3, sfQuads);
    sfVertexArray_resize(l3->vertex_3, (32 * 32 * 4));

    for (int i = 0; i < 32; i++) {
        for_loadmap3(tileSize, tiles, l3, i);
    }
}

int recup_coord_3(pos_t *p)
{
    char *file = get_file_content("images/map3.txt");
    char **tab = my_str_to_word_array(file);
    p->tiles_2 = malloc(sizeof(int) * (array_len(tab) + 1));

    for (int i = 0; tab[i] != NULL; i++) {
        p->tiles_2[i] = my_getnbr(tab[i]);
    }
    return 0;
}

void draw_3(sfRenderStates states, sfRenderWindow *window, display_layers_t *l3,
            sfTexture *texture)
{
    states.texture = texture;
    for (int i = 0; i < 4; i++)
        sfVertexArray_append(l3->vertex_3, l3->quads_3[i]);
    sfRenderWindow_drawVertexArray(window, l3->vertex_3, &states);
}