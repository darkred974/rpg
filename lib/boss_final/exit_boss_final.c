/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** exit_boss_final
*/

#include "../../include/my.h"

enum game exit_boss_final(enum game play, sfView *v)
{
    (void)v;
    if (sfKeyboard_isKeyPressed(sfKeyF)) {
        return GAME;
    }
    return play;
}