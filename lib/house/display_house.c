/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** display_house
*/

#include "../../include/my.h"

enum game display_houses(enum game play, window_t *w, sfRenderStates states,
                            struct_rpg_t rpg)
{
    if (play == HOUSE) {
        sfRenderWindow_clear(w->window, sfBlack);
        draw_h1(states, w->window, rpg.h1, rpg.h1->texture);
        draw_h2(states, w->window, rpg.h2, rpg.h2->texture_2);
        update_house(rpg.ph, rpg.v, rpg.pos);
        sfRenderWindow_setView(w->window, rpg.v);
        sfSprite_setTextureRect(rpg.ph->player, rpg.ph->rect);
        sfRenderWindow_drawSprite(w->window, rpg.ph->player, NULL);
        play = access_to_map(play, rpg.ph);
    }
    return play;
}