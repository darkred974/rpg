/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** house
*/

#ifndef HOUSE_H_
    #define HOUSE_H_

    #include "my.h"

typedef struct house_layers_s {
    sfSprite *sprite;
    sfTexture *texture;
    sfVertexArray *vertex;
    sfVertex *quads;
    sfSprite *sprite_2;
    sfTexture *texture_2;
    sfVertexArray *vertex_2;
    sfVertex *quads_2;
    char **tab;
    char *file;
    int cpt_li;
    int cpt_col;
} house_layers_t;

typedef struct player_house_s {
    sfSprite *player;
    sfTexture *texture;
    sfVector2f pos;
    sfVector2f scale;
    sfIntRect rect;
    sfClock *clock;
    sfVector2f lpos;
    int d;
    int u;
    int r;
    int l;
}player_house_t;

typedef struct struct_house_s {
    house_layers_t *h1;
    house_layers_t *h2;
    player_house_t *ph;
}struct_house_t;

struct_house_t struct_houses(void);
int coord_house(pos_t *p);
void draw_h1(sfRenderStates states, sfRenderWindow *window, house_layers_t *v,
                sfTexture *texture);
void load_house(sfVector2u tileSize, int *tiles, house_layers_t *v);
house_layers_t *house_layer_1(void);
house_layers_t *house_layer_2(void);
int coord_house2(pos_t *p);
void draw_h2(sfRenderStates states, sfRenderWindow *window, house_layers_t *v2,
                sfTexture *texture);
void load_house2(sfVector2u tileSize, int *tiles, house_layers_t *v2);
void check_collision_house(player_house_t *p, pos_t *pos);
player_house_t *player_house(int x, int y);
void update_house(player_house_t *p, sfView *v, pos_t *pos);
void move_down_house(sfIntRect *rect, player_house_t *p, pos_t *pos, int limit);
void move_up_house(sfIntRect *rect, player_house_t *p, pos_t *pos, int limit);
void move_left_house(sfIntRect *rect, player_house_t *p, pos_t *pos, int limit);
void move_right_house(sfIntRect *rect, player_house_t *p, pos_t *pos,
                            int limit);
enum game access_to_map(enum game play, player_house_t *p);

#endif /* !HOUSE_H_ */
