/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** for_file_save
*/

#include "../../include/my.h"

int *write_on_file(char const *filepath, save_t *save)
{
    FILE *file = fopen(filepath, "w");

    if (file == NULL)
        return NULL;
    char *x = my_atoi(save->x);
    char *y = my_atoi(save->y);
    fwrite(x, sizeof(char), my_strlen(x), file);
    fwrite(",", sizeof(char), 1, file);
    fwrite(y, sizeof(char), my_strlen(y), file);
    fclose(file);
    return 0;
}

char *open_file(char const *filepath)
{
    int fd = open(filepath, O_RDONLY);
    struct stat line;
    stat(filepath, &line);
    char *copy = malloc(sizeof(char) * (line.st_size + 1));

    if (fd == -1)
        write(1, "Error with open\n", 15);
    read(fd, copy, line.st_size);
    copy[line.st_size] = '\0';
    close(fd);
    return copy;
}