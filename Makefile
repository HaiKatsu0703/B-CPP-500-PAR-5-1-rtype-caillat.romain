##
## EPITECH PROJECT, 2022
## B-CPP-500-PAR-5-1-rtype-caillat.romain
## File description:
## Makefile
##

CC		=	g++

NAME	=	r-type_client

SRC		=	Client/Network/client.cpp	\
			Client/main.cpp

OBJ		=	$(SRC:.cpp=.o)

CPPFLAGS	=	-Wall -Wextra

CFLAGS 		=	-lpthread -lboost_serialization

all:	$(NAME)
$(NAME):	$(OBJ)
	$(CC) -o $(NAME) $(OBJ) $(CFLAGS)

clean:
	rm -rf $(NAME)
	rm -rf $(OBJ)

fclean: clean

re: fclean all