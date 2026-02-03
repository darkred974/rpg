/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** display_layer_2
*/

#include "../../include/my.h"

void for_loadmap2(sfVector2u tile, int *tiles, display_layers_t *l2, int i)
{
    for (int j = 0; j < 32; j++) {
        int tileNumber = tiles[i + j * 32];
        if (tileNumber == 0) continue;
        --tileNumber;
        int tu = tileNumber % (512 / tile.x);
        int tv = tileNumber / (512 / tile.x);
        l2->quads_2 = sfVertexArray_getVertex(l2->vertex_2, ((i + j * 32) * 4));
        l2->quads_2[0].position = (sfVector2f){i * tile.x, j * tile.y};
        l2->quads_2[1].position = (sfVector2f){(i + 1) * tile.x, j * tile.y};
        l2->quads_2[2].position = (sfVector2f){(i + 1) * tile.x, (j + 1) *
                                                tile.y};
        l2->quads_2[3].position = (sfVector2f){i * tile.x, (j + 1) * tile.y};
        l2->quads_2[0].texCoords = (sfVector2f){tu * tile.x, tv * tile.y};
        l2->quads_2[1].texCoords = (sfVector2f){(tu + 1) * tile.x, tv * tile.y};
        l2->quads_2[2].texCoords = (sfVector2f){(tu + 1) * tile.x, (tv + 1) *
                                                tile.y};
        l2->quads_2[3].texCoords = (sfVector2f){tu * tile.x, (tv + 1) * tile.y};
    }
}

void load_map_2(sfVector2u tileSize, int *tiles, display_layers_t *l2)
{
    sfVertexArray_setPrimitiveType(l2->vertex_2, sfQuads);
    sfVertexArray_resize(l2->vertex_2, (32 * 32 * 4));

    for (int i = 0; i < 32; i++) {
        for_loadmap2(tileSize, tiles, l2, i);
    }
}

int recup_coord_2(pos_t *p)
{
    char *file = get_file_content("images/map2.txt");
    char **tab = my_str_to_word_array(file);
    p->tiles = malloc(sizeof(int) * (array_len(tab) + 1));

    for (int i = 0; tab[i] != NULL; i++) {
        p->tiles[i] = my_getnbr(tab[i]);
    }
    return 0;
}

void draw_2(sfRenderStates states, sfRenderWindow *window, display_layers_t *l2,
            sfTexture *texture)
{
    states.texture = texture;
    for (int i = 0; i < 4; i++)
        sfVertexArray_append(l2->vertex_2, l2->quads_2[i]);
    sfRenderWindow_drawVertexArray(window, l2->vertex_2, &states);
}