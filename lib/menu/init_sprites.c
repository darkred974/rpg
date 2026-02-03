/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** init_sprites
*/

#include "../../include/my.h"

init_menu_t *init_menu(void)
{
    init_menu_t *menu = malloc(sizeof(init_menu_t));
    menu->sprite = malloc(sizeof(sfSprite*) * 4);
    menu->sprite[0] = create_sprites("images/title.png", menu->sprite[0],
                                    550, 40);
    menu->sprite[1] = create_sprites("images/settings.png", menu->sprite[1],
                                    0, 0);
    menu->sprite[2] = create_sprites("images/setting_s.png", menu->sprite[2],
                                    0, 0);
    menu->sprite[3] = create_sprites("images/helpp.png", menu->sprite[3],
                                    0, 0);
    sfSprite_setScale(menu->sprite[0], (sfVector2f){1.5, 0.8});
    sfSprite_setScale(menu->sprite[1], (sfVector2f){1.8, 2});
    sfSprite_setScale(menu->sprite[2], (sfVector2f){1, 1});
    sfSprite_setScale(menu->sprite[3], (sfVector2f){1.8, 2});
    return menu;
}
