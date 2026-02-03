/*
** EPITECH PROJECT, 2023
** fight.C
** File description:
** fight
*/

#include "../../include/my.h"

int attack_player(sfSprite *sprite, sfVector2f *pos, sfRenderWindow *w,
                    sfSprite *s2)
{
    if (sfKeyboard_isKeyPressed(sfKeyA)) {
        pos->x -= 600;
        sfRenderWindow_drawSprite(w, s2, NULL);
    }
    sfSprite_setPosition(sprite, *pos);
    return 0;
}
