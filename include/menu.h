/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** menu
*/

#ifndef MENU_H_
    #define MENU_H_

    #define V2I(x, y) (sfVector2i) { \
            x, y \
        }

    #define FRECT(x, y, width, height) (sfFloatRect) { \
            x, y, width, height \
        }

    #include "my.h"

typedef struct fond_s {
    sfSprite *sprite;
    sfTexture *texture;
}fond_t;

typedef struct button_s {
    sfRectangleShape *rect;
    sfRectangleShape *big_rect;
    int big_rect_displayed;
    int pass;
    sfSprite *button;
    sfTexture *texture;
    sfFloatRect bigRectBounds;
} button_t;

typedef struct tab_s {
    sfImage *image;
    sfTexture *texture;
    sfSprite *sprite;
    char *p1;
    char *p2;
}tab_t;

typedef struct all_s {
    button_t *button;
} all_t;

typedef struct init_menu_s {
    sfSprite **sprite;
}init_menu_t;

fond_t *fond(void);
init_menu_t *init_menu(void);
button_t* init_button(sfVector2f position, sfVector2f size, char* path);
int button_click(button_t* button, sfRenderWindow* window,
                char *path1, char *path2);
int draw_buttons(button_t **button, sfRenderWindow *window,
                sfSprite *sprite);
int button_on(button_t* button, sfVector2i mousePos, char *path1, char *path2);
void button_on_dropdown(button_t** button, sfVector2i mousePos);
void button_on_dropdown1(button_t** button, sfVector2i mousePos);
void set_button_on(button_t **button, sfRenderWindow *window);
int set_button_click_on(button_t **button, sfRenderWindow *window);
int close_win(sfEvent event, sfRenderWindow *window);
int set_button(void);
enum game click_buttons(enum game play, button_t **button, window_t *w,
                        fond_t *f);
button_t **tab_buttons(void);

#endif /* !MENU_H_ */
