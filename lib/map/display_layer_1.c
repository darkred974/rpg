/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** display_layers
*/

#include "../../include/my.h"

void for_loadmap(sfVector2u tile, int *tiles, display_layers_t *v, int i)
{
    for (int j = 0; j < 32; j++) {
        int tileNumber = tiles[i + j * 32];
        if (tileNumber == 0) continue;
        --tileNumber;
        int tu = tileNumber % (512 / tile.x);
        int tv = tileNumber / (512 / tile.x);
        v->quads = sfVertexArray_getVertex(v->vertex,
                    ((i + j * 32) * 4));
        v->quads[0].position = (sfVector2f){i * tile.x, j * tile.y};
        v->quads[1].position = (sfVector2f){(i + 1) * tile.x, j * tile.y};
        v->quads[2].position = (sfVector2f){(i + 1) * tile.x, (j + 1) * tile.y};
        v->quads[3].position = (sfVector2f){i * tile.x, (j + 1) * tile.y};
        v->quads[0].texCoords = (sfVector2f){tu * tile.x, tv * tile.y};
        v->quads[1].texCoords = (sfVector2f){(tu + 1) * tile.x, tv * tile.y};
        v->quads[2].texCoords = (sfVector2f){(tu + 1) * tile.x, (tv + 1) *
                                            tile.y};
        v->quads[3].texCoords = (sfVector2f){tu * tile.x, (tv + 1) * tile.y};
    }
}

void load_map(sfVector2u tileSize, int *tiles, display_layers_t *v)
{
    sfVertexArray_setPrimitiveType(v->vertex, sfQuads);
    sfVertexArray_resize(v->vertex, (32 * 32 * 4));

    for (int i = 0; i < 32; i++) {
        for_loadmap(tileSize, tiles, v, i);
    }
}

int recup_coord(pos_t *p)
{
    char *file = get_file_content("images/map1.txt");
    char **tab = my_str_to_word_array(file);
    p->level = malloc(sizeof(int) * (array_len(tab) + 1));

    for (int i = 0; tab[i] != NULL; i++) {
        p->level[i] = my_getnbr(tab[i]);
    }
    return 0;
}

void draw(sfRenderStates states, sfRenderWindow *window, display_layers_t *v,
            sfTexture *texture)
{
    states.texture = texture;
    for (int i = 0; i < 4; i++)
        sfVertexArray_append(v->vertex, v->quads[i]);
    sfRenderWindow_drawVertexArray(window, v->vertex, &states);
}
