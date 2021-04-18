##
## EPITECH PROJECT, 2020
## solver
## File description:
## solver
##

SRC	=	main.c

OBJ	=	$(SRC)

NAME = solver

$(NAME):
	gcc -o $(NAME) $(SRC) -g


all:	makelib

makelib:
	make -C lib/my

clean:
	rm $(NAME)
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

fclean: clean

re: fclean $(NAME)
