/*
** EPITECH PROJECT, 2023
** main
** File description:
** main
*/
#include "./include/my.h"

void for_event(window_t *w, struct_rpg_t cave, init_pnj_t *b)
{
    while (sfRenderWindow_pollEvent(w->window, &w->event)) {
        if (w->event.type == sfEvtClosed) {
            sfRenderWindow_close(w->window);
        }
        if (find_weapon(cave.tc, cave.pc, w) == 1)
            b->n = 1;
        select_button(w, b);
        if (sfTime_asSeconds(sfClock_getElapsedTime(cave.boss->clock)) >= 0.1) {
            move_rect_1(&cave.boss->rect, 401);
            sfClock_restart(cave.boss->clock);
        }
    }
}

enum game for_game(enum game play, window_t *w, struct_inventory_t invent,
                    struct_rpg_t rpg)
{
    play = display_mp(play, w, invent);
    play = display_boss_cave(play, w, rpg);
    play = display_boss_final(play, w, rpg, rpg.v);
    play = draw_inventory(play, w, invent);
    return play;
}

enum game cave_e(enum game play, struct_rpg_t rpg, struct_inventory_t invent,
                sfRenderStates states, window_t *w)
{
    if (play == CAVE) {
        for_cave(rpg, invent, w);
        play = click_inventory(play, rpg.v, rpg, w);
        display_cave(rpg, play, w, states);
        play = exit_cave(play, rpg.pc);
    }
    return play;
}

int open_window(void)
{
    window_t *w = window(); struct_rpg_t rpg = struct_rpg(rpg);
    struct_rpg_t rp = struct_rpg_2(rp);
    init_layers(rp, rpg.pos); init_houses(rpg, rpg.pos);
    struct_inventory_t invent = struct_inventory(); init_cave(rpg, rpg.pos);
    sfRenderStates states = {0}; states.blendMode = sfBlendAlpha;
    states.transform = sfTransform_Identity; enum game play = MENU;
    sfRenderWindow_setFramerateLimit(w->window, 60); sfMusic_play(rpg.music);
    while (sfRenderWindow_isOpen(w->window)) {
        for_event(w, rpg, rpg.b);
        play = display_menu(play, rpg, w);
        play = display_houses(play, w, states, rpg);
        if (play == GAME) {
            display_map(rpg, rp, states, w);
            play = click_inventory(play, rpg.v, rpg, w);
            display_word(rpg.tc, rpg.pc, w, invent);
            play = for_click(play, rpg, w, invent);
        }
        play = cave_e(play, rpg, invent, states, w);
        play = for_game(play, w, invent, rpg); sfRenderWindow_display(w->window);
    }
    sfRenderWindow_destroy(w->window); return 0;
}

int main(void)
{
    open_window();
    return 0;
}