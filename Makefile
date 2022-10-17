##
## EPITECH PROJECT, 2022
## R-TYPE
## File description:
## Makefile
##

CC		=	g++

NAME	=	server

SRC		=	F_Server/server.cpp \
			F_Server/main.cpp

OBJ		=	$(SRC:.cpp=.o)

CPPFLAGS	=	-Wall -Wextra -I./Data/ -I./R_Server/

CFLAGS 		=	-lpthread -lboost_serialization

all:	$(NAME)
$(NAME):	$(OBJ)
	$(CC) -o $(NAME) $(OBJ) $(CFLAGS) 

clean:
	rm -rf $(NAME)
	rm -rf $(OBJ)

fclean: clean

re: fclean all