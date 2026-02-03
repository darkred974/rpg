/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** map
*/

#ifndef MAP_H_
    #define MAP_H_

    #include "my.h"

typedef struct pos_s {
    int *level;
    int *tiles;
    int *tiles_2;
    int *tiles_3;
    int *h_tiles1;
    int *h_tiles2;
    int *cave_tile;
}pos_t;

typedef struct display_layers_s {
    sfSprite *sprite;
    sfTexture *texture;
    sfVertexArray *vertex;
    sfVertex *quads;
    sfSprite *sprite_2;
    sfTexture *texture_2;
    sfVertexArray *vertex_2;
    sfVertex *quads_2;
    sfSprite *sprite_3;
    sfTexture *texture_3;
    sfVertexArray *vertex_3;
    sfVertex *quads_3;
    sfSprite *sprite_4;
    sfTexture *texture_4;
    sfVertexArray *vertex_4;
    sfVertex *quads_4;
    char **tab;
    char *file;
    int cpt_li;
    int cpt_col;
}display_layers_t;

typedef struct init_struct_s {
    display_layers_t *l1;
    display_layers_t *l2;
    display_layers_t *l3;
    display_layers_t *l4;
}init_struct_t;

typedef struct init_pnj_s {
    sfSprite **pnj;
    sfSprite **text_bubbles;
    int time;
    int n;
}init_pnj_t;

init_struct_t struct_layers(void);
init_pnj_t *init_pnj(void);
display_layers_t *display_layer_1(void);
void load_map(sfVector2u tileSize, int *tiles, display_layers_t *v);
void draw(sfRenderStates states, sfRenderWindow *window, display_layers_t *v,
            sfTexture *texture);
char *get_file_content(char const *filepath);
int recup_coord(pos_t *p);
int array_len(char **array);
display_layers_t *display_layer_2(void);
void load_map_2(sfVector2u tileSize, int *tiles, display_layers_t *l2);
int recup_coord_2(pos_t *p);
void draw_2(sfRenderStates states, sfRenderWindow *window, display_layers_t *l2,
            sfTexture *texture);
display_layers_t *display_layer_3(void);
void load_map_3(sfVector2u tileSize, int *tiles, display_layers_t *l3);
int recup_coord_3(pos_t *p);
void draw_3(sfRenderStates states, sfRenderWindow *window, display_layers_t *l3,
            sfTexture *texture);
display_layers_t *display_layer_4(void);
void load_map_4(sfVector2u tileSize, int *tiles, display_layers_t *l4);
int recup_coord_4(pos_t *p);
void draw_4(sfRenderStates states, sfRenderWindow *window, display_layers_t *l4,
            sfTexture *texture);
enum game click_menu_pause(enum game play);
enum game click_quit_mp(enum game play);
init_pnj_t *init_bubbles(void);
void select_button(window_t *w, init_pnj_t *b);
void display_all_bubbles(init_pnj_t *b, window_t *w);

#endif /* !MAP_H_ */
