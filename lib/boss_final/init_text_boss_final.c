/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** init_textes
*/

#include "../../include/my.h"

text_for_boss_final_t *text_boss_final(void)
{
    text_for_boss_final_t *t = malloc(sizeof(text_t));
    t->text = create_text(t->text, "images/Enchanted Land.ttf",
                            "Click A to attack", (sfVector2f){0, 950});
    sfText_setScale(t->text, (sfVector2f){5, 3});
    sfText_setCharacterSize(t->text, 24);
    return t;
}