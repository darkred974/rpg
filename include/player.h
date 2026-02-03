/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** player
*/

#ifndef PLAYER_H_
    #define PLAYER_H_

    #include "my.h"

typedef struct player_s {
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
}player_t;

player_t *player(int x, int y);
void move_down(sfIntRect *rect, player_t *p, pos_t *pos, int limit);
void move_up(sfIntRect *rect, player_t *p, pos_t *pos, int limit);
void move_left(sfIntRect *rect, player_t *p, pos_t *pos, int limit);
void move_right(sfIntRect *rect, player_t *p, pos_t *pos, int limit);
void update(player_t *p, sfView *v, pos_t *pos);
void check_collision(player_t *p, pos_t *pos);
void display_bubbles(player_t *p, init_pnj_t *bubbles, window_t *w);
pos_t *pos_player(void);

#endif /* !PLAYER_H_ */
