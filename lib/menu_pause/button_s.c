/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** button_s
*/

#include "../../include/my.h"

enum game click_quit_mp(enum game play)
{
    if (sfKeyboard_isKeyPressed(sfKeyR))
        return MENU;
    if (sfKeyboard_isKeyPressed(sfKeyQ))
        return GAME;
    return play;
}