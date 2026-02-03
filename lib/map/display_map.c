/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** display_map
*/

#include "../../include/my.h"

enum game for_click(enum game play, struct_rpg_t rpg, window_t *w,
                    struct_inventory_t invent)
{
    (void)invent;
    (void)w;
    play = enter_in_cave(rpg.p, play);
    play = enter_for_boss1(rpg.p, rpg.v, play);
    play = enter_bf(play, rpg.p, rpg.v);
    play = click_menu_pause(play);
    return play;
}

void display_map(struct_rpg_t rpg, struct_rpg_t st, sfRenderStates states,
                window_t *w)
{
    click_save_button(rpg.save, "images/save.txt", rpg.p);
    draw_layers(states, st, w);
    sfRenderWindow_setView(w->window, rpg.v);
    update(rpg.p, rpg.v, rpg.pos);
    sfSprite_setTextureRect(rpg.p->player, rpg.p->rect);
    sfRenderWindow_drawSprite(w->window, rpg.p->player, NULL);
    sfRenderWindow_drawSprite(w->window, rpg.pnj->pnj[0], NULL);
    sfRenderWindow_drawSprite(w->window, rpg.pnj->pnj[1], NULL);
    display_bubbles(rpg.p, rpg.pnj, w);
    display_bubbles_2(rpg.p, rpg.b, w, rpg);
    display_all_bubbles(rpg.b, w);
}