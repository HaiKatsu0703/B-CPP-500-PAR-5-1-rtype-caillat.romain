##
## EPITECH PROJECT, 2022
## B-CCP-400-PAR-4-1-theplazza-pierre.tran
## File description:
## Makefile
##

CC			=	g++

SRC			=	Graphical_Management/src/Sfml.cpp	\
				Graphical_Management/src/Menu.cpp	\
				Graphical_Management/src/Main.cpp	\

OBJ			=	$(SRC:.cpp=.o)

CPPFLAGS	=	-Wextra -Werror -lsfml-graphics -lsfml-window -lsfml-system -lsfml-audio -I./Graphical_Management/include/ -g3

NAME		=	graph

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