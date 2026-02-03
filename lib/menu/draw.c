/*
** EPITECH PROJECT, 2023
** draw
** File description:
** draw
*/
#include "../../include/my.h"

tab_t* init_page(tab_t *tab)
{
    sfVector2f beg = {298,166};
    tab->image = sfImage_createFromColor(1, 1, sfBlack);
    tab->texture = sfTexture_createFromImage(tab->image, NULL);
    tab->sprite = sfSprite_create();
    sfSprite_setTexture(tab->sprite, tab->texture, sfTrue);
    sfSprite_setPosition(tab->sprite, beg);
    return tab;
}

int draw_buttons(button_t **button, sfRenderWindow *window,
sfSprite *sprite)
{
    sfVector2i mousePos = sfMouse_getPositionRenderWindow(window);
    if (set_button_click_on(button, window) == 1)
        return 1;
    if (set_button_click_on(button, window) == 3)
        return 3;
    sfRenderWindow_drawSprite(window, sprite, NULL);
    sfRenderWindow_drawSprite(window, button[0]->button, NULL);
    sfRenderWindow_drawSprite(window, button[1]->button, NULL);
    sfRenderWindow_drawSprite(window, button[2]->button, NULL);
    button_on_dropdown(button, mousePos);
    button_on_dropdown1(button, mousePos);
    return 0;
}
