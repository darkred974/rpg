##
## EPITECH PROJECT, 2022
## B-CPE-100-RUN-1-1-cpoolday10-guillaume.lallemand
## File description:
## Makefile
##

SRC	=	main.c	\

OBJ	=	$(SRC:.c=.o)

IFLAGS	=	-I./include

LFLAGS	=	-L./lib -lmy

WFLAGS	=	-W -Wall -Werror -Wextra

CFLAGS 	=	-lcsfml-graphics -lcsfml-window -lcsfml-system -lcsfml-audio

NAME	=	my_rpg

all:	$(NAME)

$(NAME):	$(OBJ)
			make -C ./lib all
			gcc -o $(NAME) $(OBJ) $(CFLAGS) $(IFLAGS) $(LFLAGS) $(WFLAGS)

clean:
			make -C ./lib clean
			rm -f $(OBJ)

fclean:	clean
			make -C ./lib fclean
			rm -f $(NAME)

re: fclean all