##
## EPITECH PROJECT, 2022
## R-TYPE
## File description:
## Makefile
##

CC		=	g++

NAME	=	server

SRC		=	server.cpp \
			Game_Engine/Entity/Entity.cpp\
			Game_Engine/PlayerSystem/PlayerSystem.cpp\
			Gameloop.cpp\
			main.cpp

OBJ		=	$(SRC:.cpp=.o)

CPPFLAGS	=	-Wall -Wextra -I./Data/ -I./R_Server/ -I./Game_Engine/Entity -I./Game_Engine/PlayerSystem -I./Game_Engine/

CFLAGS 		=	-lpthread -lboost_serialization

all:	$(NAME)
$(NAME):	$(OBJ)
	$(CC) -o $(NAME) $(OBJ) $(CFLAGS) 

clean:
	rm -rf $(NAME)
	rm -rf $(OBJ)

fclean: clean

re: fclean all