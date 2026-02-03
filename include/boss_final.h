/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** boss_final
*/

#ifndef BOSS_FINAL_H_
    #define BOSS_FINAL_H_

    #include "my.h"

typedef struct text_for_boss_final_s {
    sfText *text;
    sfFont *font;
    sfVector2f p;
}text_for_boss_final_t;

typedef struct init_boss_s {
    sfSprite **sprite;
    sfIntRect rect;
    sfClock *clock;
}init_boss_t;

init_boss_t *init_sprites(void);
sfSprite *create_sprites(char *file, sfSprite *sprite, float x, float y);
int attack_player(sfSprite *sprite, sfVector2f *pos, sfRenderWindow *w,
                    sfSprite *s2);
text_for_boss_final_t *text_boss_final(void);
enum game exit_boss_final(enum game play, sfView *v);
int enter_for_boss_final(player_t *p, sfView *v);
enum game enter_bf(enum game play, player_t *p, sfView *v);

#endif /* !BOSS_FINAL_H_ */
