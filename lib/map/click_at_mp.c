/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** click_at_mp
*/

#include "../../include/my.h"

enum game click_menu_pause(enum game play)
{
    if (sfKeyboard_isKeyPressed(sfKeyP))
        return MENU_PAUSE;
    return play;
}

enum game click_quit_mp(enum game play)
{
    if (sfKeyboard_isKeyPressed(sfKeyEscape))
        return GAME;
    return play;
}