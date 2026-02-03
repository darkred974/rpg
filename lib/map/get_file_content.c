/*
** EPITECH PROJECT, 2023
** B-MUL-200-RUN-2-1-myrpg-guillaume.lallemand
** File description:
** get_file_content
*/

#include "../../include/my.h"

char *get_file_content(char const *filepath)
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

init_struct_t struct_layers(void)
{
    init_struct_t st = {0};

    st.l1 = display_layer_1();
    st.l2 = display_layer_2();
    st.l3 = display_layer_3();
    st.l4 = display_layer_4();
    return st;
}

int array_len(char **array)
{
    int i = 0;

    while (array[i] != NULL)
        i++;
    return i;
}
