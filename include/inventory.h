/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** inventory
*/

#ifndef INVENTORY_H_
    #define INVENTORY_H_

    #include "my.h"

typedef struct init_sprites_s {
    sfSprite *player;
    sfSprite *fond;
    sfSprite *bag;
    sfSprite *barre_de_vie;
    sfTexture *texture_p;
    sfTexture *texture_f;
    sfTexture *texture_b;
    sfTexture *texture_barre;
    int hp;
}init_sprites_t;

typedef struct barre_vide_s {
    sfSprite *vide_1;
    sfSprite *vide_2;
    sfSprite *vide_3;
    sfTexture *texture_1;
    sfTexture *texture_2;
    sfTexture *texture_3;
}barre_vide_t;

typedef struct text_rang_s {
    sfText **text;
    sfFont *font;
    sfVector2f p;
    int rang;
}text_rang_t;

init_sprites_t *background(void);
enum game back_to_game(enum game play, enum game play_2);
init_sprites_t *perso(void);
init_sprites_t *bag(void);
int click_bag(init_sprites_t *b, window_t *w);
barre_vide_t *barre_1(void);
barre_vide_t *barre_2(void);
barre_vide_t *barre_3(void);
text_rang_t *text_rang(void);

typedef struct struct_inventory_s {
    init_sprites_t *p;
    init_sprites_t *b;
    init_sprites_t *bg;
    init_sprites_t *barre;
    barre_vide_t *b1;
    barre_vide_t *b2;
    barre_vide_t *b3;
    text_rang_t *rang;
}struct_inventory_t;

enum game draw_inventory(enum game play, window_t *w,
                            struct_inventory_t invent);
struct_inventory_t struct_inventory(void);
void click_bag_1(struct_inventory_t invent, window_t *w);
init_sprites_t *barre_de_vie(void);

#endif /* !INVENTORY_H_ */
