/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** display_intro
*/

#include "../../include/my.h"

enum game display_intro(enum game play, struct_rpg_t rp, window_t *w)
{
    // rp.introd->timer++;
    sfRenderWindow_drawSprite(w->window, rp.introd->sprite[0], NULL);
    if (rp.introd->timer == 100) {
        sfRenderWindow_drawSprite(w->window, rp.introd->sprite[1], NULL);
        sfSprite_setColor(rp.introd->sprite[0], sfTransparent);
    }
    if (rp.introd->timer == 200) {
        sfRenderWindow_drawSprite(w->window, rp.introd->sprite[2], NULL);
        sfSprite_setColor(rp.introd->sprite[1], sfTransparent);
    }
    if (rp.introd->timer == 300) {
        sfRenderWindow_drawSprite(w->window, rp.introd->sprite[3], NULL);
        sfSprite_setColor(rp.introd->sprite[2], sfTransparent);
    }
    if (rp.introd->timer == 400) {
        sfRenderWindow_drawSprite(w->window, rp.introd->sprite[4], NULL);
        sfSprite_setColor(rp.introd->sprite[3], sfTransparent);
    }
    if (rp.introd->timer == 500) {
        sfRenderWindow_drawSprite(w->window, rp.introd->sprite[5], NULL);
        sfSprite_setColor(rp.introd->sprite[4], sfTransparent);
    }
    if (rp.introd->timer == 700)
        return MENU;
    return play;
}

enum game display_intr_o(enum game play, window_t *w, struct_rpg_t rp)
{
    if (play == INTRO) {
        play = display_intro(play, rp, w);
    }
    return play;
}