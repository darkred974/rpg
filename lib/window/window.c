/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** window
*/

#include "../../include/my.h"

window_t *window(void)
{
    window_t *w = malloc(sizeof(window_t));
    w->video = (sfVideoMode){1920, 1080, 32};
    w->window = sfRenderWindow_create(w->video, "my_rgp", sfClose |
                sfFullscreen, NULL);
    return w;
}