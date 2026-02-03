/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** display_layer_4
*/

#include "../../include/my.h"

void for_loadmap4(sfVector2u tile, int *tiles, display_layers_t *l4, int i)
{
    for (int j = 0; j < 32; j++) {
        int tileNumber = tiles[i + j * 32];
        if (tileNumber == 0) continue;
        --tileNumber;
        int tu = tileNumber % (256 / tile.x);
        int tv = tileNumber / (256 / tile.x);
        l4->quads_4 = sfVertexArray_getVertex(l4->vertex_4, ((i + j * 32) * 4));

        l4->quads_4[0].position = (sfVector2f){i * tile.x, j * tile.y};
        l4->quads_4[1].position = (sfVector2f){(i + 1) * tile.x, j * tile.y};
        l4->quads_4[2].position = (sfVector2f){(i + 1) * tile.x, (j + 1) *
                                                tile.y};
        l4->quads_4[3].position = (sfVector2f){i * tile.x, (j + 1) * tile.y};

        l4->quads_4[0].texCoords = (sfVector2f){tu * tile.x, tv * tile.y};
        l4->quads_4[1].texCoords = (sfVector2f){(tu + 1) * tile.x, tv * tile.y};
        l4->quads_4[2].texCoords = (sfVector2f){(tu + 1) * tile.x, (tv + 1) *
                                                tile.y};
        l4->quads_4[3].texCoords = (sfVector2f){tu * tile.x, (tv + 1) * tile.y};
    }
}

void load_map_4(sfVector2u tileSize, int *tiles, display_layers_t *l4)
{
    sfVertexArray_setPrimitiveType(l4->vertex_4, sfQuads);
    sfVertexArray_resize(l4->vertex_4, (32 * 32 * 4));

    for (int i = 0; i < 32; i++) {
        for_loadmap4(tileSize, tiles, l4, i);
    }
}

int recup_coord_4(pos_t *p)
{
    char *file = get_file_content("images/map4.txt");
    char **tab = my_str_to_word_array(file);
    p->tiles_3 = malloc(sizeof(int) * (array_len(tab) + 1));

    for (int i = 0; tab[i] != NULL; i++) {
        p->tiles_3[i] = my_getnbr(tab[i]);
    }
    return 0;
}

void draw_4(sfRenderStates states, sfRenderWindow *window, display_layers_t *l4,
            sfTexture *texture)
{
    states.texture = texture;
    for (int i = 0; i < 4; i++)
        sfVertexArray_append(l4->vertex_4, l4->quads_4[i]);
    sfRenderWindow_drawVertexArray(window, l4->vertex_4, &states);
}