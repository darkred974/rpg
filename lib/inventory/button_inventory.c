/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** button_inventory
*/

#include "../../include/my.h"

enum game click_inventory(enum game play, sfView *v, struct_rpg_t rpg,
                            window_t *w)
{
    if (sfKeyboard_isKeyPressed(sfKeyI)) {
        sfView_reset(v, (sfFloatRect){0,0,1920,1080});
        sfRenderWindow_setView(w->window, rpg.v);
        return INVENTORY;
    }
    return play;
}

int click_bag(init_sprites_t *b, window_t *w)
{
    sfTexture *bag1 = sfTexture_createFromFile("images/bag.png", NULL);
    sfTexture *bag2 = sfTexture_createFromFile("images/bag1.png", NULL);
    sfTexture *bag3 = sfTexture_createFromFile("images/bag2.png", NULL);
    sfVector2i move = sfMouse_getPositionRenderWindow(w->window);

    sfFloatRect rect = sfSprite_getGlobalBounds(b->bag);
    if (sfFloatRect_contains(&rect, move.x, move.y)) {
        sfSprite_setTexture(b->bag, bag2, sfTrue);
        if (sfMouse_isButtonPressed(sfMouseLeft)) {
            sfSprite_setTexture(b->bag, bag3, sfTrue);
            return 1;
        }
    } else {
        sfSprite_setTexture(b->bag, bag1, sfTrue);
    }
    return 0;
}

void click_bag_1(struct_inventory_t invent, window_t *w)
{
    if (click_bag(invent.b, w) == 1) {
        sfSprite_setColor(invent.b1->vide_1, sfWhite);
        sfSprite_setColor(invent.b2->vide_2, sfWhite);
        sfSprite_setColor(invent.b3->vide_3, sfWhite);
    }
}
