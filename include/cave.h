/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** cave
*/

#ifndef CAVE_H_
    #define CAVE_H_

    #include "my.h"

typedef struct cave_layers_s {
    sfSprite *sprite;
    sfTexture *texture;
    sfVertexArray *vertex;
    sfVertex *quads;
}cave_layers_t;

typedef struct player_cave_s {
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
}player_cave_t;

typedef struct text_cave_s {
    sfText **text;
    sfFont *font;
    sfVector2f p;
}text_cave_t;

typedef struct cave_struct_s {
    cave_layers_t *c;
    player_cave_t *pc;
    text_cave_t *tc;
}cave_struct_t;

cave_layers_t *cave_layer(void);
enum game enter_in_cave(player_t *p, enum game play);
void load_cave(sfVector2u tileSize, int *tiles, cave_layers_t *c);
int coord_cave(pos_t *p);
void draw_cave(sfRenderStates states, sfRenderWindow *window, cave_layers_t *c,
                sfTexture *texture);
player_cave_t *player_cave(int x, int y);
void update_cave(player_cave_t *p, sfView *v, pos_t *pos);
void move_down_cave(sfIntRect *rect, player_cave_t *p, pos_t *pos, int limit);
void move_up_cave(sfIntRect *rect, player_cave_t *p, pos_t *pos, int limit);
void move_left_cave(sfIntRect *rect, player_cave_t *p, pos_t *pos, int limit);
void move_right_cave(sfIntRect *rect, player_cave_t *p, pos_t *pos, int limit);
enum game exit_cave(enum game play, player_cave_t *p);
text_cave_t *text_cave(void);
int find_weapon(text_cave_t *tc, player_cave_t *p, window_t *w);
void display_word(text_cave_t *tc, player_cave_t *pc, window_t *w,
                    struct_inventory_t invent);
enum game back_to_cave(enum game play);
cave_struct_t cave_structs(void);

#endif /* !CAVE_H_ */
