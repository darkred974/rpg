/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** display_mp
*/

#include "../../include/my.h"

enum game display_mp(enum game play, window_t *w, struct_inventory_t invent)
{
    if (play == MENU_PAUSE) {
        sfRenderWindow_clear(w->window, sfYellow);
        play = click_quit_mp(play);
        sfRenderWindow_drawSprite(w->window, invent.bg->fond, NULL);
    }
    return play;
}