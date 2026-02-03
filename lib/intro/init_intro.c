/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** init_intro
*/

#include "../../include/my.h"

init_intro_t *intro(void)
{
    init_intro_t *introd = malloc(sizeof(init_intro_t));
    introd->sprite = malloc(sizeof(sfSprite*) + 6);
    introd->sprite[0] = create_sprites("images/intro1.png", introd->sprite[0],
                                        0, 0);
    introd->sprite[1] = create_sprites("images/intro2.png", introd->sprite[1],
                                        0, 0);
    introd->sprite[2] = create_sprites("images/intro3.png", introd->sprite[2],
                                        0, 0);
    introd->sprite[3] = create_sprites("images/intro4.png", introd->sprite[4],
                                        0, 0);
    introd->sprite[4] = create_sprites("images/intro5.png", introd->sprite[5],
                                        0, 0);
    return introd;
}
