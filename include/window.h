/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** window
*/

#ifndef WINDOW_H_
    #define WINDOW_H_

    #include "my.h"

typedef struct window_s {
    sfRenderWindow *window;
    sfVideoMode video;
    sfEvent event;
}window_t;

#endif /* !WINDOW_H_ */
