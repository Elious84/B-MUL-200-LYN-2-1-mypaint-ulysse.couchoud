##
## EPITECH PROJECT, 2023
## Makefile
## File description:
## Makefile
##

CFILES = $(wildcard *.c)

OBJ = $(CFILES:.c=.o)

FLAGS = -lcsfml-graphics -lcsfml-window -lcsfml-system -lcsfml-audio -I include -o

NAME = my_paint

all: $(NAME)

$(NAME):
	gcc $(CFILES) $(FLAGS) $(NAME) -g3

clean:
	rm -rf $(CFILES)

fclean:
	$(clean) rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
