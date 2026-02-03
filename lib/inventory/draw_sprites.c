/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** draw_sprites
*/

#include "../../include/my.h"

struct_inventory_t struct_inventory(void)
{
    struct_inventory_t invent = {0};
    invent.b1 = barre_1();
    invent.b2 = barre_2();
    invent.b3 = barre_3();
    invent.b = bag();
    invent.bg = background();
    invent.p = perso();
    invent.barre = barre_de_vie();
    invent.rang = text_rang();
    return invent;
}

enum game draw_inventory(enum game play, window_t *w, struct_inventory_t invent)
{
    if (play == INVENTORY) {
        sfRenderWindow_drawSprite(w->window, invent.bg->fond, NULL);
        play = back_to_game(play, GAME);
        play = back_to_cave(play);
        click_bag(invent.b, w);
        click_bag_1(invent, w);
        sfRenderWindow_drawSprite(w->window, invent.bg->fond, NULL);
        sfRenderWindow_drawSprite(w->window, invent.p->player, NULL);
        sfRenderWindow_drawSprite(w->window, invent.b->bag, NULL);
        sfRenderWindow_drawSprite(w->window, invent.b1->vide_1, NULL);
        sfRenderWindow_drawSprite(w->window, invent.b2->vide_2, NULL);
        sfRenderWindow_drawSprite(w->window, invent.b3->vide_3, NULL);
        sfRenderWindow_drawSprite(w->window, invent.barre->barre_de_vie,
                                    NULL);
        sfRenderWindow_drawText(w->window, invent.rang->text[0], NULL);
        sfRenderWindow_drawText(w->window, invent.rang->text[1], NULL);
    }
    return play;
}
