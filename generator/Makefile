##
## EPITECH PROJECT, 2020
## generator
## File description:
## generator
##

SRC	=	main.c	\
		../src/my_putchar.c	\
		../src/my_putstr.c	\
		../src/my_strlen.c	\
		../src/my_getnbr.c	\
		../src/my_put_nbr.c	\

OBJ	=	$(SRC)

NAME = generator

$(NAME):
	gcc -o $(NAME) $(SRC) -I ../src/include/ -g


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
