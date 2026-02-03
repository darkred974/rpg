/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** display_menu
*/

#include "../../include/my.h"

enum game quit_help(enum game play)
{
    if (sfKeyboard_isKeyPressed(sfKeyEscape))
        return MENU;
    return play;
}

enum game display_help(enum game play, struct_rpg_t rpg, window_t *w)
{
    if (play == HELP) {
        sfRenderWindow_drawSprite(w->window, rpg.menu->sprite[3], NULL);
        play = quit_help(play);
    }
    return play;
}

enum game display_menu(enum game play, struct_rpg_t rpg, window_t *w)
{
    if (play == MENU) {
        sfRenderWindow_clear(w->window, sfWhite);
        rpg.button[0] = init_button(V2F(900, 400), V2F(0.1, 0.1),
                                    "images/play.png");
        rpg.button[1] = init_button(V2F(900, 800), V2F(0.1, 0.1),
                                    "images/quit.png");
        rpg.button[2] = init_button(V2F(900, 600), V2F(0.1, 0.1),
                                    "images/new.png");
        play = click_buttons(play, rpg.button, w, rpg.f);
        sfRenderWindow_drawSprite(w->window, rpg.menu->sprite[0], NULL);
        sfRenderWindow_drawSprite(w->window, rpg.menu->sprite[2], NULL);
        play = click_settings(rpg.menu->sprite[2], play, w->window);
        play = click_help(play);
    }
    if (play == SETTINGS) {
        sfRenderWindow_drawSprite(w->window, rpg.menu->sprite[1], NULL);
        cut_music(rpg); play = quit_settings(play);
    }
    play = display_help(play, rpg, w);
    return play;
}