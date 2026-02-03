/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** save
*/

#ifndef SAVE_H_
    #define SAVE_H_

    #include "my.h"

typedef struct save_s {
    int x;
    int y;
}save_t;

save_t *stock_coord(save_t *save, char *filepath, player_t *p);
char *open_file(char const *filepath);
int *write_on_file(char const *filepath, save_t *save);
void click_save_button(save_t *save, char *file, player_t *p);
save_t *save(void);

#endif /* !SAVE_H_ */
