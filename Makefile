##
## EPITECH PROJECT, 2022
## B-CCP-400-PAR-4-1-theplazza-pierre.tran
## File description:
## Makefile
##

CC			=	g++

SRC			=	client/src/Main.cpp	\
				client/src/MainClient.cpp	\
				client/src/Sfml.cpp	\
				client/src/Entity.cpp	\

OBJ			=	$(SRC:.cpp=.o)

CPPFLAGS	=	-Wextra -Werror -lsfml-graphics -lsfml-window -lsfml-system -I./client/include/ -g3

NAME		=	cli

all:    $(NAME)

$(NAME):    $(OBJ)
	$(CC) -o $(NAME) $(OBJ) $(CPPFLAGS)

clean:
	rm -f $(OBJ)
	rm -f *~

fclean: clean
	rm -f $(NAME)

re:	fclean all

.PHONY: all clean fclean re