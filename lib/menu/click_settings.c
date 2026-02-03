/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** click_settings
*/

#include "../../include/my.h"

enum game click_settings(sfSprite *sprite, enum game play,
                            sfRenderWindow *window)
{
    sfVector2i move = sfMouse_getPositionRenderWindow(window);

    sfFloatRect rect = sfSprite_getGlobalBounds(sprite);
    if (sfFloatRect_contains(&rect, move.x, move.y)) {
        sfSprite_setColor(sprite, sfBlack);
        if (sfMouse_isButtonPressed(sfMouseLeft)) {
            sfSprite_setColor(sprite, sfBlue);
            return SETTINGS;
        }
    } else {
        sfSprite_setColor(sprite, sfWhite);
    }
    return play;
}

void cut_music(struct_rpg_t rpg)
{
    if (sfKeyboard_isKeyPressed(sfKeyC))
        sfMusic_pause(rpg.music);
    if (sfKeyboard_isKeyPressed(sfKeyR))
        sfMusic_play(rpg.music);
}

enum game quit_settings(enum game play)
{
    if (sfKeyboard_isKeyPressed(sfKeyEscape))
        return MENU;
    return play;
}