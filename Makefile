##
## EPITECH PROJECT, 2021
## stumper
## File description:
## Makefile
##

NAME =	nanotekspice

all: $(NAME)

$(NAME):
	g++ ./*.cpp -std=c++20 -o $(NAME)

##-Wall -Wextra -Werror

clean:
	rm -f $(NAME)

fclean:	clean

re:	fclean all
