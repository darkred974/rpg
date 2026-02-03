/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** display_cave
*/

#include "../../include/my.h"

void init_cave(struct_rpg_t cave, pos_t *pos)
{
    coord_cave(pos);
    load_cave((sfVector2u){16, 16}, pos->cave_tile, cave.c);
}

void for_cave(struct_rpg_t rpg, struct_inventory_t invent, window_t *w)
{
    display_word(rpg.tc, rpg.pc, w, invent);
}

void display_cave(struct_rpg_t rpg, enum game play, window_t *w,
                    sfRenderStates states)
{
    sfRenderWindow_clear(w->window, sfBlack);
    play = back_to_game(play, CAVE);
    draw_cave(states, w->window, rpg.c, rpg.c->texture);
    sfRenderWindow_setView(w->window, rpg.v);
    update_cave(rpg.pc, rpg.v, rpg.pos);
    sfSprite_setTextureRect(rpg.pc->player, rpg.pc->rect);
    sfRenderWindow_drawSprite(w->window, rpg.pc->player, NULL);
    sfRenderWindow_drawText(w->window, rpg.tc->text[0], NULL);
    find_weapon(rpg.tc, rpg.pc, w);
}