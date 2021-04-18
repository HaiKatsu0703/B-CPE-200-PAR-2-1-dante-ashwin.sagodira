##
## EPITECH PROJECT, 2020
## makefile
## File description:
## task01
##

all:	makeall

makeall:
	make -C generator/
	make -C solver/

clean:
	rm -f generator/generator
	rm -f solver/solver
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

fclean: clean

re: fclean all

.PHONY: all makelib clean fclean re
