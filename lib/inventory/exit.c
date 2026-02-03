/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** exit
*/

#include "../../include/my.h"

enum game back_to_game(enum game play, enum game play_2)
{
    if (sfKeyboard_isKeyPressed(sfKeyEscape))
        return play_2;
    return play;
}