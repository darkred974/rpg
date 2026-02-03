/*
** EPITECH PROJECT, 2023
** clickbutton
** File description:
** clickbutton
*/

#include "../../include/my.h"

void set_button_on(button_t **button, sfRenderWindow *window)
{
    sfVector2i mousePos = sfMouse_getPositionRenderWindow(window);
    button_on(button[0], mousePos, "images/playon.png", "images/play.png");
    button_on(button[1], mousePos, "images/quiton.png", "images/quit.png");
    button_on(button[2], mousePos, "images/newon.png", "images/new.png");
}

int set_button_click_on(button_t **button, sfRenderWindow *window)
{
    set_button_on(button, window);
    if (button_click(button[0], window, "images/playclick1.png",
    "images/play.png") == 0)
        return 1;
    button_click(button[2], window, "images/newclick.png",
    "images/new.png");
    if ( button_click(button[1], window, "images/quitclick.png",
    "images/quit.png") == 0)
        return 3;
    return 0;
}

int set_button(void)
{
    button_t **button = malloc(sizeof(button_t*) * 3);
    button[0] = init_button(V2F(900, 400), V2F(0.1, 0.1), "images/play.png");
    button[1] = init_button(V2F(900, 800), V2F(0.1, 0.1), "images/quit.png");
    button[2] = init_button(V2F(900, 600), V2F(0.1, 0.1), "images/new.png");
    button[0]->big_rect = NULL;
    return 0;
}

enum game click_buttons(enum game play, button_t **button, window_t *w,
                        fond_t *f)
{
    if (draw_buttons(button, w->window, f->sprite) == 1)
        return HOUSE;
    if (draw_buttons(button, w->window, f->sprite) == 3)
        sfRenderWindow_close(w->window);
    return play;
}