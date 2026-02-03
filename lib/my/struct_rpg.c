/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** struct_rpg
*/

#include "../../include/my.h"

struct_rpg_t struct_rpg(struct_rpg_t rpg)
{
    rpg.c = cave_layer(),
    rpg.pc = player_cave(70, 30);
    rpg.tc = text_cave();
    rpg.v = sfView_create();
    rpg.t = text();
    rpg.f = fond();
    rpg.pnj = init_pnj();
    rpg.b = init_bubbles();
    rpg.p = player(450, 950);
    rpg.h1 = house_layer_1();
    rpg.h2 = house_layer_2();
    rpg.ph = player_house(59, 37);
    rpg.tf = text_boss_final();
    rpg.pos = pos_player();
    rpg.save = save();
    rpg.button = tab_buttons();
    rpg.music = sfMusic_createFromFile("images/music.ogg");
    rpg.menu = init_menu();
    rpg.boss = init_sprites();
    return rpg;
}

struct_rpg_t struct_rpg_2(struct_rpg_t rp)
{
    rp.l1 = display_layer_1();
    rp.l2 = display_layer_2();
    rp.l3 = display_layer_3();
    rp.l4 = display_layer_4();
    rp.introd = intro();
    return rp;
}
