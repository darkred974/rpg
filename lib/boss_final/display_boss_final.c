/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** display_boss_final
*/

#include "../../include/my.h"

enum game display_boss_final(enum game play, window_t *w, struct_rpg_t rpg,
                            sfView *v2)
{
    if (play == BOSS_FINAL) {
        sfRenderWindow_clear(w->window, sfRed);
        sfView_reset(v2, (sfFloatRect){0, 0, 1920, 1080});
        sfRenderWindow_setView(w->window, v2);
        play = exit_boss_final(play, v2);
        sfRenderWindow_drawSprite(w->window, rpg.boss->sprite[3], NULL);
        attack_player(rpg.boss->sprite[0], &(sfVector2f){1300, 650}, w->window,
                        rpg.boss->sprite[1]);
        sfRenderWindow_drawSprite(w->window, rpg.boss->sprite[0], NULL);
        sfRenderWindow_drawSprite(w->window, rpg.boss->sprite[2], NULL);
        sfSprite_setTextureRect(rpg.boss->sprite[2], rpg.boss->rect);
        sfRenderWindow_drawText(w->window, rpg.tf->text, NULL);
    }
    return play;
}