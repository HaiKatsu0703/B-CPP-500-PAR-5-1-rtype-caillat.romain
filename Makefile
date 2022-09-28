##
## EPITECH PROJECT, 2022
## R-TYPE
## File description:
## Makefile
##

CC		=	g++

NAME	=	server

SRC		=	R_Server/server.cpp

OBJ		=	$(SRC:.cpp=.o)

CPPFLAGS	=	-Wall -Wextra

CFLAGS 		=	-lpthread

all:	$(NAME)
$(NAME):	$(OBJ)
	$(CC) -o $(NAME) $(OBJ) $(CFLAGS)

clean:
	rm -rf $(NAME)
	rm -rf $(OBJ)

fclean: clean

re: fclean allSSS