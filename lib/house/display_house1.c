/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** display_house1
*/

#include "../../include/my.h"

void for_loadhouse(sfVector2u ti, int *tiles, int i, house_layers_t *v)
{
    for (int j = 0; j < 16; j++) {
        int tileNumber = tiles[i + j * 16];
        if (tileNumber == 0)
            continue;
        --tileNumber;
        int tu = tileNumber % (128 / ti.x);
        int tv = tileNumber / (128 / ti.x);
        v->quads = sfVertexArray_getVertex(v->vertex, ((i + j * 16) * 4));

        v->quads[0].position = (sfVector2f){i * ti.x, j * ti.y};
        v->quads[1].position = (sfVector2f){(i + 1) * ti.x, j * ti.y};
        v->quads[2].position = (sfVector2f){(i + 1) * ti.x, (j + 1) * ti.y};
        v->quads[3].position = (sfVector2f){i * ti.x, (j + 1) * ti.y};

        v->quads[0].texCoords = (sfVector2f){tu * ti.x, tv * ti.y};
        v->quads[1].texCoords = (sfVector2f){(tu + 1) * ti.x, tv * ti.y};
        v->quads[2].texCoords = (sfVector2f){(tu + 1) * ti.x, (tv + 1) * ti.y};
        v->quads[3].texCoords = (sfVector2f){tu * ti.x, (tv + 1) * ti.y};
    }
}

void load_house(sfVector2u tileSize, int *tiles, house_layers_t *v)
{
    sfVertexArray_setPrimitiveType(v->vertex, sfQuads);
    sfVertexArray_resize(v->vertex, (16 * 16 * 4));

    for (int i = 0; i < 16; i++) {
        for_loadhouse(tileSize, tiles, i, v);
    }
}

int coord_house(pos_t *p)
{
    char *file = get_file_content("images/house1.txt");
    char **tab = my_str_to_word_array(file);
    p->h_tiles1 = malloc(sizeof(int) * (array_len(tab) + 1));

    for (int i = 0; tab[i] != NULL; i++) {
        p->h_tiles1[i] = my_getnbr(tab[i]);
    }
    return 0;
}

void draw_h1(sfRenderStates states, sfRenderWindow *window, house_layers_t *v,
                sfTexture *texture)
{
    states.texture = texture;
    for (int i = 0; i < 4; i++)
        sfVertexArray_append(v->vertex, v->quads[i]);
    sfRenderWindow_drawVertexArray(window, v->vertex, &states);
}