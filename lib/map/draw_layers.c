/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** draw_layers
*/

#include "../../include/my.h"

void draw_layers(sfRenderStates states, struct_rpg_t st, window_t *w)
{
    draw(states, w->window, st.l1, st.l1->texture);
    draw_2(states, w->window, st.l2, st.l2->texture_2);
    draw_3(states, w->window, st.l3, st.l3->texture_3);
    draw_4(states, w->window, st.l4, st.l4->texture_4);
}
