/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** display_boss_cave
*/

#include "../../include/my.h"

enum game display_boss_cave(enum game play, window_t *w, struct_rpg_t rpg)
{
    if (play == BOSS_CAVE) {
        sfRenderWindow_clear(w->window, sfBlack);
        sfView_reset(rpg.v, (sfFloatRect){0, 0, 1920, 1080});
        sfRenderWindow_setView(w->window, rpg.v);
        sfRenderWindow_drawText(w->window, rpg.t->text, NULL);
        play = exit_boss_cave(play);
    }
    return play;
}