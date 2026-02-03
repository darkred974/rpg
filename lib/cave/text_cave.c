/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** text_cave
*/

#include "../../include/my.h"

text_cave_t *text_cave(void)
{
    text_cave_t *t = malloc(sizeof(text_t));
    t->text = malloc(sizeof(sfText*) * 2);
    t->text[0] = create_text(t->text[0], "images/Enchanted Land.ttf",
                            "FIND THE WEAPON", (sfVector2f){170, 10});
    t->text[1] = create_text(t->text[1], "images/Enchanted Land.ttf",
                            "YOU ARE FOUNDED THE WEAPON",
                            (sfVector2f){200, 242});
    sfText_setScale(t->text[0], (sfVector2f){0.3, 0.3});
    sfText_setCharacterSize(t->text[0], 24);
    sfText_setScale(t->text[1], (sfVector2f){0.3, 0.3});
    sfText_setCharacterSize(t->text[1], 24);
    return t;
}

int find_weapon(text_cave_t *tc, player_cave_t *p, window_t *w)
{
    if (p->pos.x == 224 && p->pos.y == 242) {
        sfRenderWindow_drawText(w->window, tc->text[1], NULL);
        return 1;
    }
    return 0;
}