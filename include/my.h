/*
** EPITECH PROJECT, 2023
** lib_for_projects
** File description:
** my
*/

#ifndef MY_H_
    #define MY_H_

    #include <stdarg.h>
    #include <SFML/Graphics.h>
    #include <SFML/Window.h>
    #include <SFML/System.h>
    #include <SFML/Audio.h>
    #include <stdlib.h>
    #include <stdio.h>
    #include <unistd.h>
    #include <sys/types.h>
    #include <sys/stat.h>
    #include <fcntl.h>
    #include <stdbool.h>
    #include <SFML/Graphics/Rect.h>
    #include "window.h"
    #include "map.h"
    #include "player.h"
    #include "inventory.h"
    #include "save.h"
    #include "menu.h"
    #include "cave.h"
    #include "boss_cave.h"
    #include "boss_final.h"
    #include "house.h"
    #include "menu_pause.h"
    #include "intro.h"

    #define V2F(x, y) (sfVector2f) { \
        x, y \
    }

    #define V2I(x, y) (sfVector2i) { \
            x, y \
        }

    #define FRECT(x, y, width, height) (sfFloatRect) { \
            x, y, width, height \
        }

enum game {
    INTRO,
    MENU,
    SETTINGS,
    HELP,
    HOUSE,
    GAME,
    CAVE,
    BOSS_CAVE,
    BOSS_FINAL,
    INVENTORY,
    MENU_PAUSE,
    QUIT,
};

typedef struct struct_rpg_s {
    cave_layers_t *c;
    player_cave_t *pc;
    text_cave_t *tc;
    sfView *v;
    fond_t *f;
    text_t *t;
    init_pnj_t *pnj;
    init_pnj_t *b;
    player_t *p;
    house_layers_t *h1;
    house_layers_t *h2;
    player_house_t *ph;
    text_for_boss_final_t *tf;
    pos_t *pos;
    save_t *save;
    button_t **button;
    display_layers_t *l1;
    display_layers_t *l2;
    display_layers_t *l3;
    display_layers_t *l4;
    sfMusic *music;
    init_menu_t *menu;
    init_boss_t *boss;
    init_intro_t *introd;
}struct_rpg_t;

window_t *window(void);
struct_rpg_t struct_rpg(struct_rpg_t rpg);
struct_rpg_t struct_rpg_2(struct_rpg_t rp);
int my_getnbr(char const *str);
int my_put_nbr(int nb);
int my_putchar(char c);
int my_putstr(char const *str);
char *my_revstr(char *str);
char **my_str_to_word_array(char const *str);
char *my_strcat(char *dest, char const *src);
int my_strcmp(char const *s1, char const *s2);
char *my_strcpy(char *dest, char const *src);
char *my_strdup(char const *src);
int my_strlen(char const *str);
void for_char(va_list list);
void for_digits(va_list list);
void for_string(va_list list);
void for_modulo(va_list list);
int check_type(char type, va_list list);
int mini_printf(const char *format, ...);
char *my_atoi(int nb);
void display_bubbles(player_t *p, init_pnj_t *bubbles, window_t *w);
sfSprite *create_sprites(char *file, sfSprite *sprite, float x, float y);
void display_bubbles_2(player_t *p, init_pnj_t *b, window_t *w,
                        struct_rpg_t cave);
void init_cave(struct_rpg_t cave, pos_t *pos);
int init_houses(struct_rpg_t house, pos_t *p);
enum game display_houses(enum game play, window_t *w, sfRenderStates states,
                            struct_rpg_t rpg);
int init_layers(struct_rpg_t st, pos_t *p);
void draw_layers(sfRenderStates states, struct_rpg_t st, window_t *w);
enum game display_menu(enum game play, struct_rpg_t rpg, window_t *w);
enum game for_click(enum game play, struct_rpg_t rpg, window_t *w,
                    struct_inventory_t invent);
void display_map(struct_rpg_t rpg, struct_rpg_t st, sfRenderStates states,
                window_t *w);
void display_cave(struct_rpg_t rpg, enum game play, window_t *w,
                    sfRenderStates states);
enum game click_inventory(enum game play, sfView *v, struct_rpg_t rpg,
                        window_t *w);
void for_cave(struct_rpg_t rpg, struct_inventory_t invent, window_t *w);
enum game display_mp(enum game play, window_t *w, struct_inventory_t invent);
enum game display_boss_cave(enum game play, window_t *w, struct_rpg_t rpg);
enum game display_boss_final(enum game play, window_t *w, struct_rpg_t rpg,
                            sfView *v2);
void cut_music(struct_rpg_t rpg);
enum game click_settings(sfSprite *sprite, enum game play,
                            sfRenderWindow *window);
enum game quit_settings(enum game play);
void move_rect_1(sfIntRect *rect, int max_value);
enum game click_help(enum game play);
enum game display_intro(enum game play, struct_rpg_t rp, window_t *w);
enum game display_intr_o(enum game play, window_t *w, struct_rpg_t rp);

typedef struct mn_printf_s {
    char c;
    void (*ptr)(va_list list);
}mn_printf_t;

#endif /* !MY_H_ */
