/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** boss1
*/

#ifndef BOSS1_H_
    #define BOSS1_H_

    #include "my.h"

typedef struct text_s {
    sfText *text;
    sfFont *font;
    sfVector2f p;
}text_t;

enum game enter_for_boss1(player_t *p, sfView *v, enum game play);
enum game exit_boss_cave(enum game play);
text_t *text(void);
sfText *create_text(sfText *text, char *fond, char *string, sfVector2f pos);

#endif /* !BOSS1_H_ */
