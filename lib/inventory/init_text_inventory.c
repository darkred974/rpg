/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** init_text_inventory
*/

#include "../../include/my.h"

text_rang_t *text_rang(void)
{
    text_rang_t *t = malloc(sizeof(text_t));
    t->rang = 1;
    char *nbr_rang = my_atoi(t->rang);
    t->text = malloc(sizeof(sfText*) * 2);
    t->text[0] = create_text(t->text[0], "images/Enchanted Land.ttf",
                            "RANG", (sfVector2f){190, 450});
    t->text[1] = create_text(t->text[1], "images/Enchanted Land.ttf",
                            nbr_rang, (sfVector2f){520, 450});
    sfText_setScale(t->text[0], (sfVector2f){5, 3});
    sfText_setCharacterSize(t->text[0], 24);
    sfText_setScale(t->text[1], (sfVector2f){5, 3});
    sfText_setCharacterSize(t->text[1], 24);
    return t;
}