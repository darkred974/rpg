/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** button
*/

#include "../../include/my.h"

button_t* init_button(sfVector2f position, sfVector2f size, char* path)
{
    button_t* button = malloc(sizeof(button_t));
    button->texture = sfTexture_createFromFile(path, NULL);
    button->button = sfSprite_create();
    sfSprite_setTexture(button->button, button->texture, sfTrue);
    sfSprite_setPosition(button->button, position);
    sfSprite_setOrigin(button->button, V2F(280 / 2, 280 / 2));
    sfSprite_setScale(button->button, size);
    sfFloatRect spriteBounds = sfSprite_getGlobalBounds(button->button);
    sfVector2f rectSize = {spriteBounds.width, spriteBounds.height};
    sfVector2f rectPosition = {spriteBounds.left, spriteBounds.top};
    button->rect = sfRectangleShape_create();
    sfRectangleShape_setSize(button->rect, rectSize);
    sfRectangleShape_setPosition(button->rect, rectPosition);
    return button;
}

int button_click(button_t* button, sfRenderWindow* window, char *p1, char *p2)
{
    sfVector2i mousePos = sfMouse_getPositionRenderWindow(window);
    sfFloatRect rectBounds = sfRectangleShape_getGlobalBounds(button->rect);
    if (sfFloatRect_contains(&rectBounds, mousePos.x, mousePos.y)) {
        if (sfMouse_isButtonPressed(sfMouseLeft)) {
            button->pass = 1;
            sfTexture_destroy(button->texture);
            button->texture = sfTexture_createFromFile(p1, NULL);
            sfSprite_setTexture(button->button, button->texture, sfTrue);
            return 0;
        }
    } else {
        sfTexture_destroy(button->texture);
        button->texture = sfTexture_createFromFile(p2, NULL);
        sfSprite_setTexture(button->button, button->texture, sfTrue);
    }
    return 1;
}

int button_on(button_t* button, sfVector2i mousePos, char *path1, char *path2)
{
    sfFloatRect rectBounds = sfRectangleShape_getGlobalBounds(button->rect);
    if (sfFloatRect_contains(&rectBounds, mousePos.x, mousePos.y)) {
        sfTexture* newTexture = sfTexture_createFromFile(path1, NULL);
        sfSprite_setTexture(button->button, newTexture, sfTrue);
        sfTexture_destroy(button->texture);
        button->texture = newTexture;
    } else {
        sfTexture_destroy(button->texture);
        button->texture = sfTexture_createFromFile(path2, NULL);
        sfSprite_setTexture(button->button, button->texture, sfTrue);
    }
    return 1;
}

void button_on_dropdown(button_t** button, sfVector2i mousePos)
{
    sfFloatRect rectBounds = sfRectangleShape_getGlobalBounds(button[2]->rect);
    sfVector2f rectSize = {rectBounds.width + 200, rectBounds.height};
    sfVector2f rectPosition = {rectBounds.left, rectBounds.top};
    if (sfFloatRect_contains(&rectBounds, mousePos.x, mousePos.y)) {
        if (button[0]->big_rect_displayed == 0) {
            button[0]->big_rect = sfRectangleShape_create();
            sfRectangleShape_setSize(button[0]->big_rect, rectSize);
            sfRectangleShape_setPosition(button[0]->big_rect, rectPosition);
            button[0]->big_rect_displayed = 1; button[0]->bigRectBounds =
            sfRectangleShape_getGlobalBounds(button[0]->big_rect);
        }
    } if (button[0]->big_rect_displayed == 1 &&
        sfFloatRect_contains(&button[0]->bigRectBounds, mousePos.x, mousePos.y)
        == false) {
        sfRectangleShape_destroy(button[0]->big_rect);
        button[0]->big_rect_displayed = 0;
    }
}

void button_on_dropdown1(button_t** button, sfVector2i mousePos)
{
    sfFloatRect rectBounds = sfRectangleShape_getGlobalBounds(button[1]->rect);
    sfVector2f rectSize = {rectBounds.width, rectBounds.height + 370};
    sfVector2f rectPosition = {rectBounds.left, rectBounds.top};
    if (sfFloatRect_contains(&rectBounds, mousePos.x, mousePos.y)) {
        if (button[1]->big_rect_displayed == 0) {
            button[1]->big_rect = sfRectangleShape_create();
            sfRectangleShape_setSize(button[1]->big_rect, rectSize);
            sfRectangleShape_setPosition(button[1]->big_rect, rectPosition);
            button[1]->big_rect_displayed = 1; button[1]->bigRectBounds =
            sfRectangleShape_getGlobalBounds(button[1]->big_rect);
        }
    } if (button[1]->big_rect_displayed == 1 &&
        sfFloatRect_contains(&button[1]->bigRectBounds,
        mousePos.x, mousePos.y) == false) {
        sfRectangleShape_destroy(button[1]->big_rect);
        button[1]->big_rect_displayed = 0;
    }
}