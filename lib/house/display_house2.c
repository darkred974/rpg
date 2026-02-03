/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** display_house2
*/

#include "../../include/my.h"

void for_loadhouse2(sfVector2u tile, int *tiles, int i, house_layers_t *v2)
{
    for (int j = 0; j < 16; j++) {
        int tileNumber = tiles[i + j * 16];
        if (tileNumber == 0)
            continue;
        --tileNumber;
        int tu = tileNumber % (128 / tile.x);
        int tv = tileNumber / (128 / tile.x);
        v2->quads_2 = sfVertexArray_getVertex(v2->vertex_2, ((i + j * 16) * 4));
        v2->quads_2[0].position = (sfVector2f){i * tile.x, j * tile.y};
        v2->quads_2[1].position = (sfVector2f){(i + 1) * tile.x, j * tile.y};
        v2->quads_2[2].position = (sfVector2f){(i + 1) * tile.x, (j + 1) *
                                                tile.y};
        v2->quads_2[3].position = (sfVector2f){i * tile.x, (j + 1) * tile.y};
        v2->quads_2[0].texCoords = (sfVector2f){tu * tile.x, tv * tile.y};
        v2->quads_2[1].texCoords = (sfVector2f){(tu + 1) * tile.x, tv * tile.y};
        v2->quads_2[2].texCoords = (sfVector2f){(tu + 1) * tile.x, (tv + 1) *
                                                tile.y};
        v2->quads_2[3].texCoords = (sfVector2f){tu * tile.x, (tv + 1) * tile.y};
    }
}

void load_house2(sfVector2u tileSize, int *tiles, house_layers_t *v2)
{
    sfVertexArray_setPrimitiveType(v2->vertex_2, sfQuads);
    sfVertexArray_resize(v2->vertex_2, (16 * 16 * 4));

    for (int i = 0; i < 16; i++) {
        for_loadhouse2(tileSize, tiles, i, v2);
    }
}

int coord_house2(pos_t *p)
{
    char *file = get_file_content("images/house2.txt");
    char **tab = my_str_to_word_array(file);
    p->h_tiles2 = malloc(sizeof(int) * (array_len(tab) + 1));

    for (int i = 0; tab[i] != NULL; i++) {
        p->h_tiles2[i] = my_getnbr(tab[i]);
    }
    return 0;
}

void draw_h2(sfRenderStates states, sfRenderWindow *window, house_layers_t *v2,
            sfTexture *texture)
{
    states.texture = texture;
    for (int i = 0; i < 4; i++)
        sfVertexArray_append(v2->vertex_2, v2->quads_2[i]);
    sfRenderWindow_drawVertexArray(window, v2->vertex_2, &states);
}
