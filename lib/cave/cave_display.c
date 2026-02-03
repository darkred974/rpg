/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** cave_display
*/

#include "../../include/my.h"

void for_loadcave(sfVector2u tile, int *tiles, int i, cave_layers_t *c)
{
    for (int j = 0; j < 16; j++) {
        int tileNumber = tiles[i + j * 16];
        if (tileNumber == 0)
            continue;
        --tileNumber;
        int tu = tileNumber % (256 / tile.x);
        int tv = tileNumber / (256 / tile.x);
        c->quads = sfVertexArray_getVertex(c->vertex, ((i + j * 16) * 4));
        c->quads[0].position = (sfVector2f){i * tile.x, j * tile.y};
        c->quads[1].position = (sfVector2f){(i + 1) * tile.x, j * tile.y};
        c->quads[2].position = (sfVector2f){(i + 1) * tile.x, (j + 1) * tile.y};
        c->quads[3].position = (sfVector2f){i * tile.x, (j + 1) * tile.y};
        c->quads[0].texCoords = (sfVector2f){tu * tile.x, tv * tile.y};
        c->quads[1].texCoords = (sfVector2f){(tu + 1) * tile.x, tv * tile.y};
        c->quads[2].texCoords = (sfVector2f){(tu + 1) * tile.x, (tv + 1) *
                                                tile.y};
        c->quads[3].texCoords = (sfVector2f){tu * tile.x, (tv + 1) * tile.y};
    }
}

void load_cave(sfVector2u tileSize, int *tiles, cave_layers_t *c)
{
    sfVertexArray_setPrimitiveType(c->vertex, sfQuads);
    sfVertexArray_resize(c->vertex, (16 * 16 * 4));

    for (int i = 0; i < 16; i++) {
        for_loadcave(tileSize, tiles, i, c);
    }
}

int coord_cave(pos_t *p)
{
    char *file = get_file_content("images/cave.txt");
    char **tab = my_str_to_word_array(file);
    p->cave_tile = malloc(sizeof(int) * (array_len(tab) + 1));

    for (int i = 0; tab[i] != NULL; i++) {
        p->cave_tile[i] = my_getnbr(tab[i]);
    }
    return 0;
}

void draw_cave(sfRenderStates states, sfRenderWindow *window, cave_layers_t *c,
                sfTexture *texture)
{
    states.texture = texture;
    for (int i = 0; i < 4; i++)
        sfVertexArray_append(c->vertex, c->quads[i]);
    sfRenderWindow_drawVertexArray(window, c->vertex, &states);
}
