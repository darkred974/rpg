/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** init_pnj
*/

#include "../../include/my.h"

init_pnj_t *init_pnj(void)
{
    init_pnj_t *pnj = malloc(sizeof(init_pnj_t));
    pnj->pnj = malloc(sizeof(sfSprite*) * 2);
    pnj->text_bubbles = malloc(sizeof(sfSprite*) * 3);
    pnj->pnj[0] = create_sprites("images/pnj1.png", pnj->pnj[0], 435, 800);
    sfSprite_setScale(pnj->pnj[0], (sfVector2f){0.2, 0.2});
    pnj->pnj[1] = create_sprites("images/pnj2.png", pnj->pnj[1], 435, 500);
    sfSprite_setScale(pnj->pnj[1], (sfVector2f){0.2, 0.2});
    pnj->text_bubbles[0] = create_sprites("images/message_1.png",
                                        pnj->text_bubbles[0], 425, 795);
    sfSprite_setScale(pnj->text_bubbles[0], (sfVector2f){0.2, 0.2});
    pnj->text_bubbles[1] = create_sprites("images/message_2.png",
                                        pnj->text_bubbles[1], 425, 795);
    sfSprite_setScale(pnj->text_bubbles[1], (sfVector2f){0.2, 0.2});
    pnj->text_bubbles[2] = create_sprites("images/message_3.png",
                                        pnj->text_bubbles[2], 425, 795);
    sfSprite_setScale(pnj->text_bubbles[2], (sfVector2f){0.2, 0.2});
    pnj->time = 0;
    return pnj;
}

init_pnj_t *init_bubbles(void)
{
    init_pnj_t *b = malloc(sizeof(init_pnj_t));
    b->text_bubbles = malloc(sizeof(sfSprite*) * 3);
    b->text_bubbles[0] = create_sprites("images/bulle_épée.png",
                                        b->text_bubbles[0], 425, 490);
    b->text_bubbles[1] = create_sprites("images/bulle_NO.png",
                                        b->text_bubbles[1], 425, 490);
    b->text_bubbles[2] = create_sprites("images/bulle_YES.png",
                                        b->text_bubbles[2], 425, 490);
    sfSprite_setScale(b->text_bubbles[0], (sfVector2f){0.2, 0.2});
    sfSprite_setScale(b->text_bubbles[1], (sfVector2f){0.2, 0.2});
    sfSprite_setScale(b->text_bubbles[2], (sfVector2f){0.2, 0.2});
    return b;
}