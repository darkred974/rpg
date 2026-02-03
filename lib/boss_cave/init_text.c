/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** init_textes
*/

#include "../../include/my.h"

sfText *create_text(sfText *text, char *fond, char *string, sfVector2f pos)
{
    text = sfText_create();

    sfFont *font = sfFont_createFromFile(fond);
    sfText_setFont(text, font);
    sfText_setString(text, string);
    sfText_setPosition(text, pos);
    return text;
}

text_t *text(void)
{
    text_t *t = malloc(sizeof(text_t));
    t->text = create_text(t->text, "images/Enchanted Land.ttf",
                            "Click A to attack", (sfVector2f){0, 950});
    sfText_setScale(t->text, (sfVector2f){5, 3});
    sfText_setCharacterSize(t->text, 24);
    return t;
}