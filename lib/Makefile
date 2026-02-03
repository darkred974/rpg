##
## EPITECH PROJECT, 2022
## B-CPE-100-RUN-1-1-cpoolday10-guillaume.lallemand
## File description:
## Makefile
##

SRC	=	./my/check_type.c	\
		./my/for_char.c 	\
		./my/for_digits.c 	\
		./my/for_string.c 	\
		./my/mini_printf.c 	\
		./my/my_getnbr.c 	\
		./my/my_put_nbr.c 	\
		./my/my_putchar.c 	\
		./my/my_putstr.c 	\
		./my/my_revstr.c 	\
		./my/my_str_to_word_array.c 	\
		./my/my_strcat.c 	\
		./my/my_strncmp.c 	\
		./my/my_strcmp.c 	\
		./my/my_strcpy.c 	\
		./my/my_strdup.c 	\
		./my/my_strlen.c 	\
		./my/my_atoi.c 	\
		./player/pos_player.c	\
		./my/create_sprites.c	\
		./my/struct_rpg.c	\
		./intro/init_intro.c 	\
		./intro/display_intro.c 	\
		./map/display_layer_1.c	\
		./map/display_layer_2.c	\
		./map/display_layer_3.c	\
		./map/display_layer_4.c	\
		./map/init_layers.c	\
		./map/init_pnj.c	\
		./map/get_file_content.c	\
		./map/draw_layers.c	\
		./map/display_bubbles.c		\
		./map/click_at_mp.c		\
		./map/display_map.c		\
		./player/player.c	\
		./player/move_player.c	\
		./inventory/init_sprites.c 	\
		./inventory/button_inventory.c 	\
		./inventory/exit.c 	\
		./inventory/draw_sprites.c 	\
		./inventory/init_barre.c 	\
		./inventory/init_text_inventory.c 	\
		./save/button_save.c	\
		./save/for_file_save.c	\
		./save/save.c 	\
		./menu/button.c		\
		./menu/draw.c		\
		./menu/fond.c		\
		./menu/tab_buttons.c	\
		./menu/set_clicked_on.c		\
		./menu/display_menu.c	\
		./menu_pause/display_mp.c	\
		./menu/click_settings.c		\
		./menu/init_sprites.c		\
		./menu/click_help.c		\
		./cave/text_cave.c	\
		./cave/display_sword.c		\
		./cave/enter_in_cave.c	\
		./cave/cave_display.c	\
		./cave/cave_init_layer.c	\
		./cave/init_player_cave.c	\
		./cave/move_player_cave.c	\
		./cave/movement_player.c	\
		./cave/exit_cave.c	\
		./cave/display_cave.c 	\
		./boss_cave/enter_for_boss1.c 	\
		./boss_cave/display_boss_cave.c 	\
		./boss_cave/init_text.c 	\
		./boss_cave/exit_boss_cave.c 	\
		./boss_final/enter_for_boss_final.c 	\
		./boss_final/init_text_boss_final.c 	\
		./boss_final/exit_boss_final.c 	\
		./boss_final/display_boss_final.c 	\
		./boss_final/fight.c 	\
		./boss_final/init_boss.c	\
		./house/display_house1.c 	\
		./house/display_house2.c 	\
		./house/house_init_layers.c 	\
		./house/move_player_house.c 	\
		./house/movement.c 	\
		./house/init_player_house.c 	\
		./house/access_to_map.c 	\
		./house/display_house.c		\
		./window/window.c	\

OBJ	=	$(SRC:.c=.o)

CFLAGS	=	-W -Wall -Werror -Wextra

NAME	=	libmy.a

all: $(NAME)

$(NAME): $(OBJ)
		ar rc -o $(NAME) $(OBJ)

clean:
		rm -f $(OBJ)

fclean: clean
		rm -f $(NAME)

re:	fclean all
