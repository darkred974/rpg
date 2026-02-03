/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** button_save
*/

#include "../../include/my.h"

save_t *stock_coord(save_t *save, char *filepath, player_t *p)
{
    (void)filepath;
    save->x = p->pos.x;
    save->y = p->pos.y;
    return save;
}

void click_save_button(save_t *save, char *file, player_t *p)
{
    if (sfKeyboard_isKeyPressed(sfKeyS)) {
        save = stock_coord(save, file, p);
        write_on_file(file, save);
    }
}