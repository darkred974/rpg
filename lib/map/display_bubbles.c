/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** display_bubbles
*/

#include "../../include/my.h"

void display_bubbles(player_t *p, init_pnj_t *bubbles, window_t *w)
{
    if (p->pos.x >= 450 && (p->pos.y <= 820 && p->pos.y >= 720)) {
        bubbles->time++;
        sfRenderWindow_drawSprite(w->window, bubbles->text_bubbles[0], NULL);
        if (bubbles->time >= 200) {
            sfRenderWindow_drawSprite(w->window, bubbles->text_bubbles[1],
                                        NULL);
            sfSprite_setColor(bubbles->text_bubbles[0], sfTransparent);
        }
        if (bubbles->time >= 500) {
            sfRenderWindow_drawSprite(w->window, bubbles->text_bubbles[2],
                                        NULL);
            sfSprite_setColor(bubbles->text_bubbles[1], sfTransparent);
        }
        if (bubbles->time >= 800) {
            sfSprite_setColor(bubbles->text_bubbles[2], sfTransparent);
        }
    }
}

void select_button(window_t *w, init_pnj_t *b)
{
    (void)w;
    if (sfKeyboard_isKeyPressed(sfKeyY))
        b->n = 2;
    if (sfKeyboard_isKeyPressed(sfKeyN))
        b->n = 3;
}

void display_bubbles_2(player_t *p, init_pnj_t *b, window_t *w,
                        struct_rpg_t cave)
{
    if ((p->pos.x >= 436 && p->pos.x <= 480) && (p->pos.y <= 520 &&
                                                    p->pos.y >= 480)) {
        if (find_weapon(cave.tc, cave.pc, w) == 0) {
            sfRenderWindow_drawSprite(w->window, b->text_bubbles[1], NULL);
        }
        if (b->n == 1) {
            sfRenderWindow_drawSprite(w->window, b->text_bubbles[0], NULL);
            sfSprite_setColor(b->text_bubbles[1], sfTransparent);
        }
    }
}

void display_all_bubbles(init_pnj_t *b, window_t *w)
{
    if (b->n == 2)
        sfRenderWindow_drawSprite(w->window, b->text_bubbles[2], NULL);
    if (b->n == 3)
        sfRenderWindow_drawSprite(w->window, b->text_bubbles[1], NULL);
}
