/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** intro
*/

#ifndef INTRO_H_
    #define INTRO_H_

    #include "my.h"

typedef struct init_intro_s {
    sfSprite **sprite;
    int timer;
}init_intro_t;

init_intro_t *intro(void);

#endif /* !INTRO_H_ */
