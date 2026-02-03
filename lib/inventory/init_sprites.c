/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** init_sprites
*/

#include "../../include/my.h"

init_sprites_t *background(void)
{
    init_sprites_t *bg = malloc(sizeof(init_sprites_t));
    bg->fond = sfSprite_create();
    bg->texture_f = sfTexture_createFromFile("images/background.jpg", NULL);
    sfSprite_setTexture(bg->fond, bg->texture_f, sfTrue);
    sfSprite_setPosition(bg->fond, (sfVector2f){1, 1});
    sfSprite_setScale(bg->fond, (sfVector2f){1.6, 1.7});
    return bg;
}

init_sprites_t *perso(void)
{
    init_sprites_t *perso = malloc(sizeof(init_sprites_t));
    perso->player = sfSprite_create();
    perso->texture_p = sfTexture_createFromFile("images/perso1.png", NULL);
    sfSprite_setTexture(perso->player, perso->texture_p, sfTrue);
    sfSprite_setPosition(perso->player, (sfVector2f){487, 20});
    sfSprite_setScale(perso->player, (sfVector2f){15, 15});
    return perso;
}

init_sprites_t *bag(void)
{
    init_sprites_t *b = malloc(sizeof(init_sprites_t));
    b->bag = sfSprite_create();
    b->texture_b = sfTexture_createFromFile("images/bag.png", NULL);
    sfSprite_setTexture(b->bag, b->texture_b, sfTrue);
    sfSprite_setScale(b->bag, (sfVector2f){2, 2});
    sfSprite_setPosition(b->bag, (sfVector2f){1250, 300});
    return b;
}

init_sprites_t *barre_de_vie(void)
{
    init_sprites_t *barre = malloc(sizeof(init_sprites_t));
    barre->barre_de_vie = sfSprite_create();
    barre->texture_barre = sfTexture_createFromFile("images/barre_de_vie.png",
                                                    NULL);
    sfSprite_setTexture(barre->barre_de_vie, barre->texture_barre, sfTrue);
    sfSprite_setPosition(barre->barre_de_vie, (sfVector2f){100, 300});
    sfSprite_setScale(barre->barre_de_vie, (sfVector2f){1, 1});
    barre->hp = 100;
    return barre;
}
